// name: BGSConstructFormsInFileMap::ConstructForms  // src: LE_MAP (?ConstructForms@BGSConstructFormsInFileMap@@QAEXPAVTESFile@@PAVBGSConstructedForms@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Loads a given selection of forms from a plugin file once more and lists what it has loaded. The selection is arranged
// like the file itself (groups of one form type; world spaces and interiors with blocks, sub-blocks and cells), so groups
// with nothing wanted in them are skipped. In an optimized file some children groups lie elsewhere; they are read last.
#include "types/TESFile.h"
#include "bst_array_push.h"
#include "scatter_table_find.h"
#include "tes_sub_record.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names

namespace {

enum GroupType {
    kTopGroup = 0,
    kWorldChildren = 1,
    kInteriorBlock = 2,
    kInteriorSubBlock = 3,
    kExteriorBlock = 4,
    kExteriorSubBlock = 5,
    kCellChildren = 6,
    kCellPersistentChildren = 8,
    kCellTemporaryChildren = 9,
};

enum WantedFlag {
    kWantsCell = 1,  // the cell's own record
    kWantsPersistent = 2,
    kWantsTemporary = 4,
    kCellFound = 8,
};

constexpr unsigned char kFormTypeCell = 0x3C;
constexpr unsigned char kFormTypeWorldSpace = 0x47;
constexpr unsigned int kExpectedParts = 32;

struct LoadedForm {
    TESForm* form;
    unsigned int flags;
};

struct WantedForms {  // the forms of one type, or the children of a cell
    clib::BSTScatterTable forms;        // 00  form ID -> LoadedForm; the form can be null
    unsigned int flags;                 // 30  WantedFlag
};

struct WantedBlocks {  // the interiors, or a world space
    clib::BSTScatterTable blocks;       // 00  block's label -> table of sub-blocks, which lead to tables of cells
    WantedForms* persistentCell;        // 30
    bool hasCellsByPosition;            // 38  cells are found by their coordinates, not by form ID
};

struct WantedInFile {
    clib::BSTScatterTable formsByType;  // 00  signature of the type -> WantedForms*
    WantedBlocks* interiors;            // 30
    clib::BSTScatterTable* worlds;      // 38  form ID -> WantedBlocks*
    unsigned int count;                 // 40
};
static_assert(offsetof(WantedInFile, count) == 0x40, "WantedInFile layout");

struct LoadedForms {
    clib::BSTArray<LoadedForm> others;
    clib::BSTArray<LoadedForm> cellsAndWorlds;
    clib::BSTArray<LoadedForm> references;
};

// A group that lies elsewhere in the file.
struct FilePart {
    unsigned int offset;
    WantedForms* cell;  // null: the children of a world space
};

struct CellCoordinates {  // sub-record XCLC
    unsigned int x;
    unsigned int y;
    unsigned int flags;
};

struct FlagQuery {
    unsigned int mask;
    bool found;
};

typedef scatter::NumberEntry<clib::BSTScatterTable*> SubBlocksEntry;

}  // namespace

extern "C" unsigned int DAT_142078238;  // record signatures: TES4
extern "C" unsigned int DAT_142078250;  // GRUP
extern "C" unsigned int DAT_1420787c0;  // CELL
extern "C" unsigned int DAT_1420788c8;  // WRLD
extern "C" unsigned int DAT_142078a30;  // TOFT
extern "C" void* DAT_14219ded8;  // TESDataHandler
extern "C" TESForm* DAT_1421a3670;  // the cell whose children are being loaded
extern "C" TESForm* DAT_1421a3678;  // the world space

extern "C" unsigned long long TESDataHandler_ConstructObject(void* dataHandler, TESFile* file, bool, TESForm* form, bool);  // 1401c1050: loads the current record
extern "C" bool TESFile_NextGroup(TESFile* file);  // 1401ccee0: SkipGroup
extern "C" bool TESFile_GetOptimizedFile(const TESFile* file);  // 1401ce4c0: is the file optimized?
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int formID);  // 1401e5860: LookupByID
extern "C" void TESForm_AddCompileIndex(unsigned int* formID, TESFile* file);  // 1401e6d00: turns an ID of the file into one of the game
extern "C" void NestedMap_NoneMatchesFlags(const clib::BSTScatterTableBody* subBlocks, FlagQuery* query);  // 1401fc5a0: has one of the cells such a flag?
extern "C" bool BSTHashMap_Lookup_fdad0(const void* blocks, const unsigned int* label, clib::BSTScatterTable** subBlocks);  // 1401fdad0
extern "C" bool BSTHashMap_Lookup_fdb60(const void* subBlocks, const unsigned int* label, clib::BSTScatterTable** cells);  // 1401fdb60

namespace {

struct FormLoader {
    const WantedInFile* wanted;
    TESFile* file;
    LoadedForms* loaded;
    bool isOptimized;
    unsigned int loadedCount = 0;

    // Where the file is. Null: not in such a group, or nothing is wanted from it.
    WantedBlocks* blocks = nullptr;
    clib::BSTScatterTable* subBlocks = nullptr;
    clib::BSTScatterTable* cells = nullptr;
    WantedForms* forms = nullptr;
    unsigned int worldID = 0;
    unsigned int cellID = 0;

    bstarray::ScrapArray<FilePart> parts;
    unsigned int nextPart = 0;
    unsigned int partEnd = 0;  // the file offset at which the current part ends; 0: in the main part

    __forceinline void SeekNextForm() { file->SeekNextForm(true, false); }

    __forceinline void EnterOrSkipGroup(bool enter) {
        if (enter)
            SeekNextForm();
        else
            TESFile_NextGroup(file);
    }

    __forceinline void LeaveBlocks() {
        subBlocks = nullptr;
        cells = nullptr;
        forms = nullptr;
    }

    __forceinline void AddPart(WantedForms* cell) { parts.PushBack({file->currentform.versionControl, cell}); }

    __forceinline void AddLoaded(const LoadedForm& entry) {
        if (entry.form->AsReference2())
            bstarray::PushBack(loaded->references, entry);
        else if (entry.form->formType == kFormTypeCell || entry.form->formType == kFormTypeWorldSpace)
            bstarray::PushBack(loaded->cellsAndWorlds, entry);
        else
            bstarray::PushBack(loaded->others, entry);
    }

    __forceinline static bool WantsCells(const WantedBlocks* world) {
        constexpr unsigned int kMask = kWantsCell | kWantsTemporary;
        if (world->persistentCell && world->persistentCell->flags & kMask)
            return true;
        FlagQuery query = {kMask, false};
        scatter::ForEachWhile<SubBlocksEntry>(world->blocks, [&](const SubBlocksEntry& entry) {
            NestedMap_NoneMatchesFlags((const clib::BSTScatterTableBody*)((const char*)entry.value + 8), &query);
            return !query.found;
        });
        return query.found;
    }

    __forceinline void EnterWorld() {
        unsigned int id = file->currentform.flags;
        TESForm_AddCompileIndex(&id, file);
        if (auto* entry = scatter::FindNumber<WantedBlocks*>(*wanted->worlds, id)) {
            blocks = entry->value;
            if (isOptimized && WantsCells(blocks))
                AddPart(nullptr);
            SeekNextForm();
        } else {
            TESFile_NextGroup(file);
        }
        LeaveBlocks();
    }

    __forceinline void EnterCellChildren() {
        bool wantsPersistent = forms && forms->flags & kWantsPersistent;
        bool wantsTemporary = forms && forms->flags & kWantsTemporary;
        if (wantsTemporary && isOptimized && !worldID) {
            AddPart(forms);
            wantsTemporary = false;
        }
        EnterOrSkipGroup(wantsPersistent || wantsTemporary);
    }

    __forceinline void EnterTopGroup() {
        if (auto* entry = scatter::FindNumber<WantedForms*>(wanted->formsByType, file->currentform.flags)) {
            forms = entry->value;
            SeekNextForm();
        } else {
            TESFile_NextGroup(file);
        }
    }

    // In the header of a group, `flags` is its label and `formID` its type.
    __forceinline void ReadGroup() {
        const unsigned int& label = file->currentform.flags;
        if (label == g_BGSConstructFormsInFileMap_ConstructForms_int || label == g_TESDataHandler_RunCellEditorIDLookUp_int) {
            const bool isWorlds = label == g_TESDataHandler_RunCellEditorIDLookUp_int;
            blocks = isWorlds ? nullptr : wanted->interiors;
            EnterOrSkipGroup(isWorlds ? wanted->worlds != nullptr : blocks != nullptr);
            LeaveBlocks();
            return;
        }
        switch (file->currentform.formID) {
        case kTopGroup:
            EnterTopGroup();
            break;
        case kWorldChildren:
            EnterWorld();
            break;
        case kInteriorBlock:
        case kExteriorBlock:
            EnterOrSkipGroup(BSTHashMap_Lookup_fdad0(blocks, &label, &subBlocks));
            cells = nullptr;
            forms = nullptr;
            break;
        case kInteriorSubBlock:
        case kExteriorSubBlock:
            EnterOrSkipGroup(BSTHashMap_Lookup_fdb60(subBlocks, &label, &cells));
            forms = nullptr;
            break;
        case kCellChildren:
            EnterCellChildren();
            break;
        case kCellPersistentChildren:
            EnterOrSkipGroup(forms && forms->flags & kWantsPersistent);
            break;
        case kCellTemporaryChildren:
            EnterOrSkipGroup(forms && forms->flags & kWantsTemporary);
            break;
        default:
            TESFile_NextGroup(file);
            break;
        }
    }

    // The key of a cell that is found by position: x in the upper half, y in the lower.
    __forceinline unsigned int ReadPositionKey() {
        CellCoordinates position = {};
        while (unsigned int tag = file->GetCurrentSubRecordType()) {
            if (tag == subrecord::Tag("XCLC")) {
                file->ReadData(&position, sizeof(position));
                subrecord::SwapIfBigEndian(file, position.x);
                subrecord::SwapIfBigEndian(file, position.y);
                break;
            }
            if (!file->NextChunk())
                break;
        }
        file->TESRewindChunk();
        return position.x << 16 | (position.y & 0xFFFF);
    }

    __forceinline void ReadCell() {
        cellID = file->currentform.formID;
        if (!cells) {  // outside of all blocks: the persistent cell of the world space
            forms = blocks->persistentCell;
            if (forms)
                forms->flags |= kCellFound;
            pLastLoadedCell = nullptr;
            SeekNextForm();
            return;
        }
        unsigned int key = blocks && blocks->hasCellsByPosition ? ReadPositionKey() : cellID;
        pLastLoadedCell = nullptr;
        auto* entry = scatter::FindNumber<WantedForms*>(*cells, key);
        if (entry) {
            forms = entry->value;
            forms->flags |= kCellFound;
        }
        if (!entry || !(forms->flags & kWantsCell)) {
            SeekNextForm();
            return;
        }
        TESDataHandler_ConstructObject(g_pTESDataHandler, file, false, nullptr, false);
        SeekNextForm();
        if (TESForm* cell = TESForm_GetFormByNumericID(cellID))
            AddLoaded({cell, forms->flags});
        ++loadedCount;
    }

    __forceinline static void SetCurrent(TESForm*& current, unsigned int formID) {
        if (formID && (!current || current->formID != formID))
            current = TESForm_GetFormByNumericID(formID);
    }

    __forceinline void ReadForm() {
        unsigned int formID = file->currentform.formID;
        auto* entry = forms ? scatter::FindNumber<LoadedForm>(forms->forms, formID) : nullptr;
        if (!entry) {
            SeekNextForm();
            return;
        }
        LoadedForm form = entry->value;
        SetCurrent(pLastLoadedWorld, worldID);
        SetCurrent(pLastLoadedCell, cellID);
        TESDataHandler_ConstructObject(g_pTESDataHandler, file, false, form.form, true);
        SeekNextForm();
        if (!form.form)
            form.form = TESForm_GetFormByNumericID(formID);
        if (form.form)
            AddLoaded(form);
        ++loadedCount;
    }

    __forceinline void GoTo(const FilePart& part) {
        file->Seek(part.offset);
        unsigned int length = file->currentform.length;
        unsigned int newWorldID = 0;
        if (file->currentform.formID == kWorldChildren) {
            newWorldID = file->currentform.flags;
            SeekNextForm();
        }
        blocks = nullptr;
        LeaveBlocks();
        worldID = newWorldID;
        cellID = 0;
        partEnd = length + file->fileOffset;
        if (worldID) {
            if (auto* entry = scatter::FindNumber<WantedBlocks*>(*wanted->worlds, worldID))
                blocks = entry->value;
            if (file->currentform.formID == kCellTemporaryChildren)
                TESFile_NextGroup(file);
        } else {
            forms = part.cell;
            cellID = file->currentform.flags;
        }
    }

    // Returns whether a record of type TOFT with the ID -1 or -2 was met: the end of the main part.
    __forceinline bool ReadRecord() {
        unsigned int signature = file->currentform.form;
        if (signature == g_TESObjectCELL_CreateGroupData_int) {
            ReadGroup();
        } else if (signature == g_TESDataHandler_RunCellEditorIDLookUp_int) {
            worldID = file->currentform.formID;
            SeekNextForm();
        } else if (signature == g_BGSConstructFormsInFileMap_ConstructForms_int) {
            ReadCell();
        } else if (signature == g_TESFile_int) {
            if (file->currentform.formID + 2 <= 1)
                return true;
            SeekNextForm();
        } else {
            ReadForm();
        }
        return false;
    }

    __forceinline void Run() {
        while (file->currentform.form && loadedCount < wanted->count) {
            FilePart next = {};
            if (ReadRecord()) {
                if (parts.size)
                    next = parts.items[nextPart++];
                else
                    file->currentform.form = 0;
            }
            if (partEnd && partEnd <= file->fileOffset) {
                if (nextPart < parts.size)
                    next = parts.items[nextPart++];
                else
                    file->currentform.form = 0;
            }
            if (next.offset)
                GoTo(next);
        }
    }
};

}  // namespace

extern "C" void sub_1401fa840(const WantedInFile* wanted, TESFile* file, LoadedForms* loaded) {
    if (!wanted->count)
        return;
    file->TESRewind(true);
    while (file->currentform.form == g_TESFile_index)
        file->SeekNextForm(true, false);
    pLastLoadedWorld = nullptr;
    pLastLoadedCell = nullptr;
    FormLoader loader = {wanted, file, loaded, TESFile_GetOptimizedFile(file)};
    loader.parts.Reserve(kExpectedParts);
    loader.Run();
    pLastLoadedWorld = nullptr;
    pLastLoadedCell = nullptr;
}
