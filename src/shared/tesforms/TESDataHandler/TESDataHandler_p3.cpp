// TESDataHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESDataHandler.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with TESDataHandler.cpp.
#include "polymorphic_object.h"
#include "types/Struct_1401bb570.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectCELL.h"
#include "types/TESDataHandler.h"
#include "scrap_event_source_helpers.h"
#include "undefined_types.h"
#include <string.h>
#include <stdint.h>
#include <functional>
#include "types/NiFile.h"
#include "types/TESObjectREFR.h"
#include "types/TESBoundObject.h"
#include "types/TESFile.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401bcf40_cell: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401bcf40_cell {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (low) (field of TESObjectCELL)
    unsigned char _pad_14[0x2C];
    unsigned char cellFlags;  // 40  src: GUESS (low) (field of TESObjectCELL)
    unsigned char _pad_41[0xE7];
    char* worldSpace;  // 128  src: GUESS (low) (field of TESObjectCELL)
};
static_assert(sizeof(Struct_1401bcf40_cell) == 0x130, "Struct_1401bcf40_cell layout");
}

// Opaque_1401bab60_form: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401bab60_form;

// Opaque_1401baca0_form: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401baca0_form;

// Opaque_1401bcf40_cellWorld: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401bcf40_cellWorld;
using namespace h11;
extern "C" void* TESObjectCELL_ctor(void* mem);  // 1402b7ce0
extern "C" void TESObjectCELL_SetInterior(void* cell, int a);  // 1402bf550
extern "C" void TESObjectCELL_SetDataCoord(TESObjectCELL* cell, unsigned x, unsigned y);  // 1402bc710
namespace {
struct Cell : MMObj {
    Cell() { TESObjectCELL_ctor(this); }
    char body[0x148];
};
}
namespace {
// Struct_1401baca0_cell: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401baca0_cell {
    void* unk00;  // 00
    unsigned char _pad_8[0x38];
    unsigned short cellFlags;  // 40  src: GUESS (low) (field of TESObjectCELL)
    unsigned char _pad_42[0x6];
};
static_assert(sizeof(Struct_1401baca0_cell) == 0x48, "Struct_1401baca0_cell layout");
}
extern "C" void sub_1401c9750(void* ring, unsigned newCap);
// ring src: GUESS (low), newCap src: GUESS (low)
namespace {
struct Cell_1401baca0 : MMObj {
    Cell_1401baca0() { TESObjectCELL_ctor(this); }
    char body[0x148];
};
}
extern "C" void NiTArray_TESObjectCELL_NiTMallocInterface_TESObjectCELL_Compact(char* self);  // 1401c7a60
extern "C" char DAT_141b58020[];
// ---- used by RefreshCocNameList
extern "C" int DAT_142078250;  // record type 'GRUP'
extern "C" int DAT_1420787c0;  // record type 'CELL'
extern "C" int DAT_1420788c8;  // record type 'WRLD'
extern "C" char* NiPath_GetExecutableDirectory(char* path, unsigned size);  // 140ead8c0: GetRuntimeDirectory
extern "C" void NiPath_RemoveDotDots(char* path);  // 140ead600: NormalizePath
extern "C" unsigned char TESForm_GetFormTypeFromFormString(unsigned recordType);  // 1401e5c10: TESForm::GetFormTypeFromFormString
extern "C" void MemoryManager_AutoScrapBuffer_ctor(char** block, size_t size, size_t alignment);  // 140cddf40: AutoScrapBuffer: allocate
extern "C" void MemoryManager_AutoScrapBuffer_dtor(char** block);  // 140cddfd0: AutoScrapBuffer: free
extern "C" bool TESFile_GetOptimizedFile(TESFile* file);  // 1401ce4c0
extern "C" bool TESFile_NextGroup(TESFile* file);  // 1401ccee0: TESFile::SkipGroup
extern "C" TESFile* TESFile_GetIndexFile(TESFile* file, unsigned index);  // 1401cbc90: TESFile::GetMasterByIndex, 0 is the file itself
extern "C" void TESFile_AdjustFormIDFileIndex(TESFile* file, unsigned* formID);  // 1401ce440: TESFile::RemapFormID
extern "C" void TESFile_GetChunkData(TESFile* file, char* buffer);  // 1401cdf30: reads the current subrecord
namespace {
struct PathString {  // a path that moves to the heap when it gets too long
    char inlineText[0x108];
    const char* text;
    unsigned length;
};
struct BSFileStorage {  // room for a BSFile
    char bytes[0x180];
};
}
extern "C" void BSString_Format_c9390(PathString* path, const char* format, const char* directory);  // 1401c9390: BSString::Format
extern "C" void BSFile_ctor_be730(BSFileStorage* file, const char* path, unsigned mode, unsigned bufferSize, unsigned char a5);  // 140ebe730: BSFile::BSFile
extern "C" bool BSFile_Open(BSFileStorage* file, unsigned a2, unsigned textMode);  // 140ebece0: BSFile: open
extern "C" int BSFile_GetLine(BSFileStorage* file, char* line, unsigned size, unsigned delimiter);  // 140ebf590: reads up to a delimiter, returns the length
extern "C" void BSFile_Close_bebb0(BSFileStorage* file);  // 140ebebb0: BSFile::Close
extern "C" NiFile* BSFile_Close_beb50(BSFileStorage* file);  // 140ebeb50: BSFile::~BSFile
namespace {
typedef std::function<void(const char* cellName, const char* pluginName)> CellNameCallback;

struct ScrapText {
    char* text;
    explicit ScrapText(size_t size) { MemoryManager_AutoScrapBuffer_ctor(&text, size, 8); }
    ~ScrapText() { MemoryManager_AutoScrapBuffer_dtor(&text); }
};

// GRUP records: what the group holds. The label of a top-level group is a record type.
enum GroupType { kTopLevel = 0,
                 kWorldChildren = 1,
                 kExteriorBlock = 4,
                 kExteriorSubBlock = 5,
                 kCellChildren = 6 };

// The record the file stands on, or null when the last step ran out of records.
__forceinline clib::FORM* CurrentRecord(TESFile* file, bool isValid) {
    clib::FORM* record = &file->currentform;
    return isValid ? record : nullptr;
}

// Steps past records and groups until the file stands just inside its top-level worldspace group.
__forceinline bool FindWorldspaces(TESFile* file) {
    bool isFound = false;  // src: GUESS (high)
    for (clib::FORM* record = &file->currentform; record && !isFound;) {
        bool hasMore;  // src: GUESS (high)
        if (record->form != (unsigned)g_TESObjectCELL_CreateGroupData_int) {
            hasMore = file->SeekNextForm(true, false);
        } else if (record->formID == kTopLevel && record->flags == (unsigned)g_TESDataHandler_RunCellEditorIDLookUp_int) {
            isFound = true;
            hasMore = file->SeekNextForm(true, false);
        } else {
            hasMore = TESFile_NextGroup(file);
        }
        record = CurrentRecord(file, hasMore);
    }
    return isFound;
}

// Goes on from a group header: into the groups that can hold exterior cells, past a cell's contents, and nowhere else.
__forceinline bool StepPastGroup(TESFile* file, const clib::FORM* group) {
    switch (group->formID) {
    case kTopLevel:
        if (group->flags == (unsigned)g_TESDataHandler_RunCellEditorIDLookUp_int)
            return file->SeekNextForm(true, false);
        TESForm_GetFormTypeFromFormString(group->flags);  // the result makes no difference
        return false;
    case kWorldChildren:
    case kExteriorBlock:
    case kExteriorSubBlock:
        return file->SeekNextForm(true, false);
    case kCellChildren:
        return TESFile_NextGroup(file);
    default:
        return false;
    }
}

__forceinline void ReportCellName(TESFile* file, const CellNameCallback& report) {
    if (file->GetCurrentSubRecordType() != 'DIDE')  // "EDID", the editor name
        return;
    const size_t size = (int)(file->actualChunkSize + 1);  // src: GUESS (high)
    ScrapText name(size);  // src: GUESS (high)
    memset(name.text, 0, size);
    TESFile_GetChunkData(file, name.text);
    report(name.text, file->fileName);
}
}
typedef unsigned long long undefined8;
typedef long long longlong;
extern "C" void TESDataHandler_UnloadCell_bbc80(undefined8 param_1, TESObjectCELL* cell, undefined8 param_3, undefined8 param_4);  // 1401bbc80
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" __declspec(thread) char flag_tls5d8;
namespace {
struct TagScope_1401bbbb0 {
    unsigned old;
    __forceinline TagScope_1401bbbb0(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1401bbbb0() {
        core1_tlsAllocTag = old;
    }
};
}
extern "C" unsigned long long TES_GetWorldSpace(char* a);  // 1401a2610
extern "C" char* TESForm_LookupFormByID(char* self, int hi, unsigned short lo);  // 1401b4b50
extern "C" char* DAT_1432303b8;
extern "C" void* DAT_1431df238;
extern "C" void* DAT_1431df288;
extern "C" char str_141b58020[];
extern "C" __declspec(thread) bool unk_tls5d8;
namespace {
__forceinline long long* LookupCell(TESDataHandler* self /* src: GUESS (medium) */, float x /* src: GUESS (medium) */, float y /* src: GUESS (medium) */, char* world /* src: GUESS (medium) */) {
    float ix = (float)(int)x;  // src: GUESS (low)
    if (x - ix < 0.0f)
        ix -= 1.0f;
    int cx = (int)ix >> 12;  // src: GUESS (medium) cell x index (4096-unit cells)

    float iy = (float)(int)y;  // src: GUESS (low)
    if (y - iy < 0.0f)
        iy -= 1.0f;
    int cy = (int)iy >> 12;  // src: GUESS (medium) cell y index (4096-unit cells)

    if (!world)
        return nullptr;

    long long* cell = (long long*)TESForm_LookupFormByID(world, cx, cy);  // src: GUESS (medium)
    if (!cell) {
        if (unk_tls5d8)
            return nullptr;
        cell = self->NewCell((Opaque_1401bab60_form*)str_141b58020, cx, cy, (TESWorldSpace*)world);
    }
    return cell;
}
}
namespace {
// Struct_1401bd730_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401bd730_node {
    void* file;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401bd730_node) == 0x10, "Struct_1401bd730_node layout");
}
extern "C" __declspec(dllimport) int __cdecl _stricmp(const char*, const char*);

// sub_1401bab60  name: TESDataHandler::NewCell  // src: FO4_PDB (order: between 1401ba750 and 1401bb0c0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 296, here 310)
// sub_1401bab60 -- create an interior/exterior cell object for `owner`, bind it to `form`
// (if any), flag it as a temporary and register it with the owner.  On failure to register
// the cell is destroyed and null returned.  Runs under allocation tag 0x6a.
long long* TESDataHandler::NewCell(Opaque_1401bab60_form* form /* src: GUESS (medium) */, unsigned x /* src: GUESS (low) */, unsigned y /* src: GUESS (low) */, TESWorldSpace* owner /* src: GUESS (medium) */) {
    SKD_FN(1401bab60);
    if (owner == 0) return 0;
    TagScope tag(0x6a);
    TESObjectCELL* cell = (TESObjectCELL*)(new Cell());  // src: GUESS (medium)
    // vtable slot 0x198/8 = 51: binds the cell to `form`
    if (form != 0)
        cell->SetFormEditorID((const char*)form);
    TESObjectCELL_SetInterior(cell, 0);
    cell->cellFlags = (ushort)cell->cellFlags | 2;  // temporary flag
    cell->CreateCellData();
    TESObjectCELL_SetDataCoord(cell, x, y);
    // register with owner; on failure, slot 0 destroys the cell
    if (owner->AddCell(cell) == 0) {
        ((PolymorphicObject*)cell)->DeletingDtor(1);
        return 0;
    }
    cell->InitItemImpl();
    return (long long*)cell;
}

// sub_1401baca0  name: TESDataHandler::NewCell  // src: FO4_PDB (order: between 1401ba750 and 1401bb0c0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 306, here 313)
// sub_1401baca0 -- create a new cell object, bind it to `form`, clear its temporary flag
// and store it in the manager's cell ring at the next free index (growing the ring first
// when full), then fire its post-create hook.  Runs under allocation tag 0x6a.
long long* TESDataHandler::NewCell(Opaque_1401baca0_form* form /* src: GUESS (medium) */) {
    SKD_FN(1401baca0);
    TagScope tag(0x6a);  // tag src: GUESS (medium)
    Struct_1401baca0_cell* cell = (Struct_1401baca0_cell*)(new Cell_1401baca0());  // src: GUESS (medium)
    ((void (*)(void*, void*))((void**)cell->unk00)[0x198 / 8])(cell, form);
    TESObjectCELL_SetInterior(cell, 1);
    cell->cellFlags = (ushort)cell->cellFlags & 0xfffd;  // clear temporary flag
    ((TESObjectCELL*)cell)->CreateCellData();
    ushort idx = this->interiorCells.freeIdx;  // idx src: GUESS (medium)
    if ((uint)(ushort)this->interiorCells.capacity <= (uint)idx)
        sub_1401c9750(&this->interiorCells, (uint)(ushort)this->interiorCells.growthSize + (uint)idx);  // grow ring when full
    long long base;  // src: GUESS (low)
    if (idx < (ushort)this->interiorCells.freeIdx) {
        base = (long long)this->interiorCells.data;
        if (*(long long*)(base + (ulonglong)idx * 8) == 0)
            this->interiorCells.size = (short)this->interiorCells.size + 1;
    } else {
        this->interiorCells.freeIdx = idx + 1;
        base = (long long)this->interiorCells.data;
        this->interiorCells.size = (short)this->interiorCells.size + 1;
    }
    *(long long**)(base + (ulonglong)idx * 8) = (long long*)cell;
    ((void (*)(void*, int))((void**)cell->unk00)[0x120 / 8])(cell, 1);
    return (long long*)cell;
}

// sub_1401badf0  name: TESDataHandler::GetInteriorCellByIndex  // src: FO4_PDB (order: between 1401ba750 and 1401bb0c0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 49, here 49)
// sub_1401badf0: call sub_1401c7a60 on this+0xd08, then return ((void**)*(this+0xd10))[idx].
void* TESDataHandler::GetInteriorCellByIndex(unsigned int idx) {
    SKD_FN(1401badf0);
    NiTArray_TESObjectCELL_NiTMallocInterface_TESObjectCELL_Compact((char*)&this->interiorCells);
    return ((void**)this->interiorCells.data)[(unsigned long long)idx];
}

namespace {
// NiTArray::SetAt: keeps count of the places that are used.
__forceinline void SetAt(clib::NiTArray<TESObjectCELL*>* array, unsigned index, TESObjectCELL* cell) {
    if (index >= array->freeIdx) {
        array->freeIdx = index + 1;
        if (cell)
            ++array->size;
    } else if (cell) {
        if (!array->data[index])
            ++array->size;
    } else if (array->data[index]) {
        --array->size;
    }
    array->data[index] = cell;
}

// A cell's name is only kept by the editor: in the game all are empty.
__forceinline const char* NameOf(const TESObjectCELL* cell) { return str_Empty_19; }
}  // namespace

// sub_1401bae30  name: TESDataHandler::SortInteriorCells  // src: LE_MAP (?SortInteriorCells@TESDataHandler@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Sorts the interior cells by name. As the game does not know the names this changes nothing; only empty places would move to the
// end, and sub_1401c7a60 has removed those. No caller uses the result.
int TESDataHandler::SortInteriorCells() {
    SKD_FN(1401bae30);
    NiTArray_TESObjectCELL_NiTMallocInterface_TESObjectCELL_Compact((char*)&interiorCells);
    const int count = interiorCells.size;
    for (int i = 0; i < count - 1; ++i) {
        TESObjectCELL* current = interiorCells.data[i];
        TESObjectCELL* first = current;
        int place = i;
        for (int j = i + 1; j < count; ++j) {
            TESObjectCELL* cell = interiorCells.data[j];
            if (!first || (cell && _stricmp(NameOf(cell), NameOf(first)) < 0)) {
                first = cell;
                place = j;
            }
        }
        if (first && first != current) {
            SetAt(&interiorCells, i, first);
            SetAt(&interiorCells, place, current);
        }
    }
    return 0;
}

// sub_1401bb570  name: TESDataHandler::RunCellEditorIDLookUp  // src: FO4_PDB (order: between 1401bb4e0 and 1401bc1c0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1032, here 1024)
// Builds the list of exterior cells for the console's "coc" command. COCInfo.dat, next to the game, holds the names one per
// line with more data after a tab; when it can be read, the plugins are not searched. Otherwise, if asked to, every plugin's
// worldspaces are walked and each named cell is reported together with the plugin's file name.
void TESDataHandler::RunCellEditorIDLookUp(Struct_1401bb570* callback /* src: GUESS (high) */, char searchPlugins /* src: GUESS (high) */) {
    SKD_FN(1401bb570);
    const CellNameCallback& report = *(const CellNameCallback*)callback;  // src: GUESS (high)
    const clib::BSTArray<TESFile*>& files = this->compiledFileCollection.files;

    if (files.size == 0 || TESFile_GetOptimizedFile(files.items[0])) {
        char directory[0x104];  // src: GUESS (high)
        memset(directory, 0, sizeof(directory));
        NiPath_GetExecutableDirectory(directory, sizeof(directory));
        NiPath_RemoveDotDots(directory);
        PathString path;  // src: GUESS (high)
        path.text = nullptr;
        path.length = 0;
        BSString_Format_c9390(&path, "%sCOCInfo.dat", directory);

        BSFileStorage file;  // src: GUESS (high)
        BSFile_ctor_be730(&file, path.text ? path.text : str_Empty_19, 0, 0x2800, 0);
        if (BSFile_Open(&file, 0, 0)) {
            searchPlugins = false;
            char line[0x400];  // src: GUESS (high)
            while (BSFile_GetLine(&file, line, sizeof(line), '\n')) {
                if (char* tab = strchr(line, '\t'))
                    *tab = 0;
                report(line, nullptr);
            }
            BSFile_Close_bebb0(&file);
        }
        BSFile_Close_beb50(&file);
    }

    if (!searchPlugins)
        return;
    for (unsigned i = 0; i < files.size; ++i) {
        TESFile* file = files.items[i];  // src: GUESS (high)
        if (!file || !file->OpenTES(0, false))
            continue;
        if (!FindWorldspaces(file))
            continue;  // retail leaves the file open here

        for (clib::FORM* record = &file->currentform; record;) {
            bool hasMore = false;  // src: GUESS (high)
            if (record->form == (unsigned)g_TESDataHandler_RunCellEditorIDLookUp_int) {
                unsigned formID = record->formID;  // src: GUESS (high)
                TESFile* owner = TESFile_GetIndexFile(file, (formID >> 24) + 1);  // src: GUESS (medium)
                TESFile_AdjustFormIDFileIndex(owner ? owner : file, &formID);  // the result is not used
                hasMore = file->SeekNextForm(true, false);
            } else if (record->form == (unsigned)g_BGSConstructFormsInFileMap_ConstructForms_int) {
                ReportCellName(file, report);
                hasMore = file->SeekNextForm(true, false);
            } else if (record->form == (unsigned)g_TESObjectCELL_CreateGroupData_int) {
                hasMore = StepPastGroup(file, record);
            }
            record = CurrentRecord(file, hasMore);
        }
        file->CloseTES(0);
    }
}

// sub_1401bbbb0  name: TESDataHandler::UnloadCell  // src: FO4_PDB (?UnloadCell@TESDataHandler@@QEAAXFFPEAVTESWorldSpace@@@Z, matched within its source file (tools: small pool), confidence: medium: score 14.1, gap 11.3)
// Looks up or creates a grid cell at (cellX, cellY) in worldspace a4 under TLS alloc tag 0x6A and sets it via sub_1401bbc80.
void TESDataHandler::UnloadCell(int16_t cellX /* src: GUESS (medium) */, int16_t cellY /* src: GUESS (medium) */, TESWorldSpace* worldspace /* src: GUESS (medium) */) {
    SKD_FN(1401bbbb0);
    TagScope_1401bbbb0 scope(0x6A);  // scope tag 0x6A for the cell lookup/create
    int y = cellY;  // src: GUESS (medium)
    int x = cellX;  // src: GUESS (medium)
    TESObjectCELL* cell = nullptr;  // src: GUESS (medium)
    if (worldspace) {
        cell = (TESObjectCELL*)worldspace->LookupFormByID(x, y);
        if (!cell && !flag_tls5d8) {
            cell = (TESObjectCELL*)this->NewCell((Opaque_1401bab60_form*)&(*(char*)&str_Empty_19), x, y, worldspace);
        }
    }
    TESDataHandler_UnloadCell_bbc80((undefined8)this, cell, 0, 0);  // PostLoadInit on the found or new cell
}

// sub_1401bcf40  name: TESDataHandler::PlaceReferenceInCell  // src: GUESS (confidence: medium) (reads ref position, finds or loads the grid cell, verifies it, then attaches the ref)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1401bcf40: finds or loads the cell for a reference's coordinates and attaches the reference to it
bool TESDataHandler::PlaceReferenceInCell(TESObjectREFR* ref /* src: GUESS (medium) */, TESWorldSpace* world /* src: GUESS (medium) */) {
    SKD_FN(1401bcf40);
    if (!ref)
        return false;

    float x = ref->data.location.x;  // src: GUESS (medium) reference position x
    float y = ref->data.location.y;  // src: GUESS (medium) reference position y

    if (!world)
        world = (TESWorldSpace*)TES_GetWorldSpace(g_tes);

    float ix = (float)(int)x;  // src: GUESS (low)
    if (x - ix < 0.0f)
        ix -= 1.0f;
    int cx = (int)ix >> 12;  // src: GUESS (medium) cell x index

    float iy = (float)(int)y;  // src: GUESS (low)
    if (y - iy < 0.0f)
        iy -= 1.0f;
    int cy = (int)iy >> 12;  // src: GUESS (medium) cell y index

    Struct_1401bcf40_cell* cell = nullptr;  // src: GUESS (medium)
    if (world) {
        cell = (Struct_1401bcf40_cell*)world->LookupFormByID(cx, cy);
        if (!cell) {
            if (!unk_tls5d8) {
                cell = (Struct_1401bcf40_cell*)this->NewCell((Opaque_1401bab60_form*)str_141b58020, cx, cy, world);
            }
        }
    }

    if (!cell) {
        cell = (Struct_1401bcf40_cell*)this->NewCell((Opaque_1401bab60_form*)str_141b58020, cx, cy, world);
        if (!cell)
            return false;
    }

    float refPosX = ref->data.location.x;  // src: GUESS (low) re-read position
    float refPosY = ref->data.location.y;  // src: GUESS (low) re-read position
    Opaque_1401bcf40_cellWorld* cellWorld = (Opaque_1401bcf40_cellWorld*)((cell->cellFlags & 1) ? nullptr : cell->worldSpace);  // src: GUESS (medium) parent worldspace

    long long* checkCell = LookupCell(this, refPosX, refPosY, (char*)cellWorld);  // src: GUESS (medium)
    if ((long long*)cell != checkCell)
        return false;

    bool flag = ((cell->formFlags >> 1) & 1) != 0;  // src: GUESS (low) cell flag bit 1
    ((TESObjectCELL*)cell)->AddReference(ref, 0);

    TESBoundObject* baseObj = ref->data.objectReference;  // src: GUESS (medium) reference base form
    if (baseObj == pDoorMarker || baseObj == pTravelMarker) {
        (*(void (**)(long long*, bool))(*(char**)cell + 0x120))((long long*)cell, flag);
    }

    return true;
}

// sub_1401bd730  name: TESDataHandler::GetListFile  // src: FO4_PDB (TESDataHandler::GetListFile, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.852), agrees with candidate rank 1)
// sub_1401bd730 -- find-by-name in an intrusive list: walks the node chain starting at this+0xd60
// ({item, next} nodes); returns the first item whose name (item+0x58) matches case-insensitively.
TESFile* TESDataHandler::GetListFile(const char* pname /* name src: FO4_PDB */) {
    SKD_FN(1401bd730);
    Struct_1401bd730_node* node = (Struct_1401bd730_node*)&this->files;  // src: GUESS (medium) list head at D60, same address as this+0xd60
    if (pname) {
        for (; node && node->file; node = (Struct_1401bd730_node*)node->next) {
            TESFile* item = (TESFile*)node->file;  // src: GUESS (medium) list item, fileName is at 0x58
            if (_stricmp(pname, item->fileName) == 0) return item;
        }
    }
    return nullptr;
}
