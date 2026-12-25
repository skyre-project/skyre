// TESFileHandle: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESFileHandle.h
#include "types/BSFile.h"
#include "types/TESFileHandle.h"
#include "types/Struct_1401c9d00.h"
#include "types/TESFile.h"
#include <string.h>
#include <malloc.h>
#include "plugin_reader_alloc_externs.h"
#include "tes_sub_record.h"
#include "bs_simple_list.h"
#include "global_names.h"  // global names
extern "C" bool TESFile_OpenTES_ca490(void* self, const char* dir, const char* name, unsigned mode, bool forceWrite);  // 1401ca490
extern "C" unsigned TESFile_TESRewind(void* self, bool readFirst);  // 1401cd2b0
extern "C" void TESFile_ClearMasterLists(void* self);  // 1401cf4c0
extern "C" bool TESFile_ReadData(void* self, void* dst, unsigned cap);  // 1401cdd10
extern "C" bool TESFile_NextChunk(void* self);  // 1401cdc60
extern "C" bool TESFile_SeekNextForm(void* self, bool skipIgnored, bool noSubrec);  // 1401cd400
extern "C" void BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayBase_SetAllocSize(void* arr, void* functor, unsigned a, unsigned b, int c);  // 140ce0c10
extern "C" void BSString_Set_0d710(void* str, const char* s, int n);  // 14010d710
extern "C" extern char vtbl_1417e16e8[];
extern "C" extern char vtbl_1417e1408[];
namespace plugin_header {

using subrecord::Tag;

const unsigned int kMaxText = 0x200;

// How many places of interior cells are known: BSTArray<TESFile::InteriorCellOffsetDataStruct>; src: FO4_PDB (the name)
typedef Struct_1401c9d00 CellList;

__forceinline CellList* NewCellList() {
    CellList* const cells = (CellList*)esm1_alloc(sizeof(CellList));
    if (cells) {
        BSTArrayHeapAllocator_ctor(cells);
        BSTArrayBase_ctor(&cells->unk10);
    }
    return cells;
}

__forceinline void Reserve(CellList* cells, unsigned int count) {
    const int kEntrySize = 12;
    struct {
        const void* vtbl;
        void* array;
    } growing = {vtbl_1417e16e8, cells};
    // Retail asks for twelve times as many as it needs: it passes the size in bytes as the number.
    BSTArrayBase_SetAllocSize(&cells->unk10, &growing, cells->unk08, kEntrySize * count, kEntrySize);
}

__forceinline void ReadVersion(TESFile* file) {
    const unsigned int kFirstFreeID = 0x800;  // the ones below belong to the engine
    uint32_t* const words = (uint32_t*)&file->version;
    file->ReadData(words, 12);
    for (int i = 0; i < 3; ++i)
        subrecord::SwapIfBigEndian(file, words[i]);  // version, formCount, nextFormID
    const unsigned int next = file->nextFormID < kFirstFreeID ? kFirstFreeID : file->nextFormID;
    file->nextFormID = (next & 0xFFFFFF) | (unsigned int)file->compileIndex << 24;
}

template <class T>
__forceinline void Append(clib::BSSimpleList<T>* list, T item) {
    if (!item)
        return;
    while (list->next)
        list = list->next;
    bslist::InsertAfterLast(list, item);
}

// The name of a plugin that this one needs
__forceinline void ReadMaster(TESFile* file) {
    const unsigned int length = file->actualChunkSize;
    char* const name = (char*)esm1_alloc(length);
    file->ReadData(name, length);
    Append(&file->masters, name);
    ++file->masterCount;
}

// The size that plugin had
__forceinline void ReadMasterSize(TESFile* file) {
    unsigned long long* const size = (unsigned long long*)esm1_alloc(sizeof(unsigned long long));
    file->ReadData(size, sizeof(*size));
    if (file->isBigEndian)
        *size = _byteswap_uint64(*size);
    Append(&file->mastersData, (void*)size);
}

__forceinline bool HasExtension(const TESFile* file, const char* extension) { return !_stricmp(file->fileName + strlen(file->fileName) - 3, extension); }

__forceinline void SetFlags(TESFile* file) {
    const unsigned int kMaster = 1 << 0, kOptimizedFile = 1 << 4, kDelocalized = 1 << 7, kSmallFile = 1 << 9;  // src: COMMONLIB (TESFile::RecordFlag)
    const unsigned int kFromHeader = kMaster | kOptimizedFile | kDelocalized | kSmallFile;
    file->recordFlags &= ~kFromHeader;
    file->recordFlags |= file->currentform.flags & kFromHeader;
    if (HasExtension(file, "esm") || HasExtension(file, "esl"))
        file->recordFlags |= kMaster;
    if (HasExtension(file, "esl"))
        file->recordFlags |= kSmallFile;
}

// Reads the header of the next record, if that has not been done. False: the file is at its end.
__forceinline bool HasRecord(TESFile* file) {
    if (file->currentform.form)
        return true;
    if (!TESFile_ReadFormHeader(file))
        return false;
    file->currentchunkID = 0;
    file->actualChunkSize = 0;
    TESFile_ReadChunkHeader_cf2e0(file);
    return true;
}

}  // namespace plugin_header

// sub_1401caf90  name: TESFile::LoadTESInfo  // src: FO4_PDB (order: between 1401cac40 and 1401ccd50; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1775, here 1689)
// Opens a plugin and reads what its first record says about it: version, author, which other plugins it needs. A copy of the file that another thread reads
// (`original` is given then) shares the list of the interior cells.
// locals: src: GUESS (confidence: high) (named from their use)
unsigned TESFileHandle::LoadHeader(TESFile* original) {
    SKD_FN(1401caf90);
    using namespace plugin_header;
    enum { kNoError = 0,
           kCannotOpen = 2,
           kNoHeader = 11 };
    TESFile* const file = (TESFile*)this;
    const TagScope tag(0x64);
    TESFile_ClearMasterLists(file);
    const bool isInMemory = bLoadEsmInMemory_Archive && file->isInMemory;
    const bool isOpen = isInMemory ? file->memoryBuffer != 0 : file->file != nullptr;
    if (isOpen)
        TESFile_TESRewind(file, true);
    else if (!TESFile_OpenTES_ca490(file, file->path, file->fileName, 0, false))
        return kCannotOpen;
    file->filesize = bLoadEsmInMemory_Archive && file->isInMemory ? file->memoryBufferSize : file->file->GetSize();
    if (file->currentform.form != g_TESFile_index) return kNoHeader;

    file->interiorCellOffsetData = original ? original->interiorCellOffsetData : NewCellList();
    do {
        switch (file->currentchunkID) {
        case Tag("HEDR"): ReadVersion(file); break;
        case Tag("MAST"): ReadMaster(file); break;
        case Tag("DATA"): ReadMasterSize(file); break;
        case Tag("CNAM"):
        case Tag("SNAM"): {
            char* const text = (char*)_alloca(file->actualChunkSize);
            file->ReadData(text, kMaxText);
            BSString_Set_0d710(file->currentchunkID == Tag("SNAM") ? &file->summary : &file->createdBy, text, 0);
            break;
        }
        case Tag("INCC"): {
            const unsigned int numCells = subrecord::Read<uint32_t>(file);
            if (!original) Reserve(file->interiorCellOffsetData, numCells);
            break;
        }
        }
    } while (file->NextChunk());
    SetFlags(file);

    const unsigned int kHeader = 1, kGroup = 2;  // src: COMMONLIB (FormType)
    while (HasRecord(file) && TESForm_GetFormTypeFromFormString(file->currentform.form) == kHeader) file->SeekNextForm(true, false);
    const unsigned char first = HasRecord(file) ? (unsigned char)TESForm_GetFormTypeFromFormString(file->currentform.form) : 0;
    file->hasGroupedRecords = first == 0 || first == kGroup;
    TESFile_TESRewind(file, true);
    return kNoError;
}
