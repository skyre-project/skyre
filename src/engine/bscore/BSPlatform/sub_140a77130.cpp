// name: TESDataHandler::SortFilesByLoadOrder  // src: GUESS (confidence: medium) (rebuilds plugin array, sorts by load-order index walked from DataHandler list)
// sub_140a77130: rebuild and sort plugin array by load-order index
#include "types/TESFile.h"
#include "types/_nested.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/TESDataHandler.h"
struct TESDataHandler;
struct TESFile;

namespace {
// Struct_140a77130_other: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a77130_other {
    unsigned char _pad_0[0x90];
    unsigned int loadIndex;  // 90  src: GUESS (medium)
    unsigned char _pad_94[0x4];
};
static_assert(sizeof(Struct_140a77130_other) == 0x98, "Struct_140a77130_other layout");
}

namespace {
// Struct_140a77130_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a77130_node {
    void* file;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a77130_node) == 0x10, "Struct_140a77130_node layout");
}

namespace {
// Struct_140a77130_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a77130_entry {
    void* fileName;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x88];
    unsigned int loadIndex;  // 90  src: GUESS (medium)
    unsigned char _pad_94[0x15];
    bool isChecked;                         // A9  src: GUESS (medium)
    char isMissingMasters;                         // AA  src: GUESS (medium)
    unsigned char _pad_AB[0x5];
};
static_assert(sizeof(Struct_140a77130_entry) == 0xB0, "Struct_140a77130_entry layout");
}

namespace {
struct IAllocatorFunctor {
    void* vtbl;
};
}

extern "C" TESFile* TESDataHandler_GetListFile(TESDataHandler* self, const char* name);  // 1401bd730
extern "C" unsigned long long TESFile_CheckMastersPresent(TESFile* self);  // 1401cc4e0
extern "C" bool TESFile_GetChecked(TESFile* a);  // 1401ce510
extern "C" char BSTArrayBase_CopyAssign(void* srcArr, void* dstArr);  // 140a6bbb0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char DAT_141b58020[];
extern "C" char* DAT_14219ded8;

namespace {
struct ArrayAllocBase {
    char* data;
    unsigned cap;
    unsigned pad;
    __forceinline ArrayAllocBase() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~ArrayAllocBase() { BSTArrayHeapAllocator_dtor(this); }
};

struct ArraySizeBase {
    unsigned size;
    unsigned pad;
    __forceinline ArraySizeBase() { BSTArrayBase_ctor(this); }
    __forceinline ~ArraySizeBase() { BSTArrayBase_dtor_e0ca0(this); }
};

struct TempArray : ArrayAllocBase, ArraySizeBase {
    __forceinline TempArray() {}
    __forceinline ~TempArray() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
};

struct AllocFunc {
    IAllocatorFunctor base;
    void* alloc;
    __forceinline AllocFunc(void* a) {
        base.vtbl = vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~AllocFunc() {
        base.vtbl = vtbl_1417e1408;
    }
};
}

extern "C" void sub_140a77130(clib::BSTArray<void>* plugins /* src: GUESS (medium) */) {
    TempArray tmp;  // src: GUESS (medium) snapshot of the old plugin list
    BSTArrayBase_CopyAssign(plugins, &tmp);
    // clear the target array; it is rebuilt below in load-order
    if (plugins->data) {
        BSTArrayHeapAllocator_Deallocate(plugins);
        plugins->size = 0;
    }
    for (unsigned i = 0; i < tmp.size; ++i) {  // src: GUESS (medium) loop index over snapshot
        Struct_140a77130_entry* entry = (Struct_140a77130_entry*)((char**)tmp.data)[i];
        const char* name = entry->fileName ? (const char*)entry->fileName : str_Empty_19;
        TESFile* mod = TESDataHandler_GetListFile((TESDataHandler*)g_pTESDataHandler, name);  // src: GUESS (medium) resolved plugin handle
        unsigned loadIdx = 0;  // src: GUESS (medium) load-order index of the plugin
        bool flagA9 = false;  // src: GUESS (low) loaded/active flag
        char flagAA;  // src: GUESS (low) inverse-state flag
        if (mod && (flagA9 = TESFile_GetChecked(mod), (unsigned char)TESFile_CheckMastersPresent(mod))) {
            char found = 0;  // src: GUESS (medium) set once mod is located in the list
            Struct_140a77130_node* node = (Struct_140a77130_node*)&((TESDataHandler*)g_pTESDataHandler)->files.item;  // src: GUESS (medium) walk head of load-order list
            do {
                if (!node)
                    break;
                if (node->file == (char*)mod)
                    found = 1;
                else
                    ++loadIdx;
                node = (Struct_140a77130_node*)node->next;
            } while (!found);
            flagAA = 0;
        } else {
            flagAA = 1;
        }
        if (entry->isChecked != flagA9)
            entry->isChecked = flagA9;
        if (entry->isMissingMasters != flagAA) {
            entry->isMissingMasters = flagAA;
            if (flagAA)
                entry->isChecked = 0;
        }
        if (entry->loadIndex != loadIdx)
            entry->loadIndex = loadIdx;

        unsigned oldSize = plugins->size;  // src: GUESS (medium) size before insertion
        unsigned insertPos = 0;  // src: GUESS (medium) first slot with a larger index
        if (oldSize) {
            char* items = (char*)plugins->data;  // src: GUESS (medium) array storage
            while (true) {
                uintptr_t offset = (uintptr_t)insertPos * 8;  // src: GUESS (medium) byte offset of slot
                Struct_140a77130_other* other = (Struct_140a77130_other*)*(char**)(items + offset);  // src: GUESS (low)
                if (other->loadIndex > loadIdx) {
                    AllocFunc fn((char*)plugins);  // src: GUESS (medium) allocator functor for insert
                    if (BSTArrayBase_InsertUninitialized(&plugins->size, &fn, items, plugins->capacity, insertPos, 8)) {
                        *(char**)(*(char**)plugins + offset) = (char*)entry;
                    }
                    break;
                }
                ++insertPos;
                if (insertPos >= oldSize)
                    break;
            }
        }
        if (oldSize == plugins->size) {
            AllocFunc fn((char*)plugins);  // src: GUESS (medium) allocator functor for append
            unsigned newIdx = BSTArrayBase_AddUninitialized(&plugins->size, &fn.base, plugins->capacity, 8);  // src: GUESS (medium) appended slot index
            if (newIdx != 0xFFFFFFFF) {
                ((char**)plugins->data)[newIdx] = (char*)entry;
            }
        }
    }
}
