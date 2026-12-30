// TESModel: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESModel.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with TESModel.cpp.
#include "types/MemoryManager.h"
#include "types/TESModel.h"
#include "types/TESFile.h"
#include "texture_list_scrap_array.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char vtbl_1417faf50[];
extern "C" char vtbl_1417df548[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void CRT_EHVectorDestructorIterator(void*, unsigned long long, unsigned long long, void (*)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void*, unsigned long long);  // 1415a7f50
extern "C" void dtor_1401ec230(void*);
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned saved;
    TagScope(unsigned t) : saved(core1_tlsAllocTag) { core1_tlsAllocTag = t; }
    ~TagScope() { core1_tlsAllocTag = saved; }
};
}
namespace {
// Struct_1401eaf50_valueCount: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401eaf50_valueCount {
    unsigned char valueCount;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_1401eaf50_valueCount) == 0x8, "Struct_1401eaf50_valueCount layout");
}
// Opaque_1401eaf50_oldValueBlock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401eaf50_oldValueBlock;
extern "C" void* MemoryManager_Allocate_0ba30(unsigned long long size);
extern "C" void LoadModelChildDataChunkIntoArrays_Helper_BSScrapArrayAllocator(void* resolved, void* values, TESFile* file);
// 1401ebac0
namespace {
// 8-byte element with the retail ctor (zero) and an empty dtor; heap-allocated through the
// generic allocator.
struct E8 {
    unsigned long long v;
    __forceinline E8() { v = 0; }
    ~E8() {}
    static void* operator new[](size_t n) { return MemoryManager_Allocate_0ba30(n); }
    static void operator delete[](void* p, size_t n) { operator_delete_array_sized(p, n); }
};
// same element, allocated straight from the MemoryManager
struct E8m {
    unsigned long long v;
    __forceinline E8m() { v = 0; }
    ~E8m() {}
    static void* operator new[](size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
};
// raw 4-byte block from the MemoryManager
struct W4 {
    unsigned v;
    static void* operator new[](size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
};
}

// sub_1401ea9e0  name: TESModel::~TESModel  // src: GUESS (confidence: high) (destructor body, vtable stores, release of model string)
// sub_1401ea9e0 -- TESModel destructor body: set the TESModel vtable and, under allocation tag
// 0x65, destroy the swap-array (+0x10, EH vector dtor iterator), free the texture-hash block
// (+0x18) through the memory manager, clear the flags; then release the path string (+8) and drop
// to the BaseFormComponent vtable.
void TESModel::Destruct() {
    SKD_FN(1401ea9e0);
    (*(void**)this) = vtbl_1417faf50;
    {
        TagScope g(0x65);
        char* arr = (char*)this->textures;  // src: GUESS (medium)
        if (arr != 0) {
            unsigned long long* hdr = (unsigned long long*)(arr - 8);  // src: GUESS (medium)
            CRT_EHVectorDestructorIterator(arr, 8, *hdr, dtor_1401ec230);
            operator_delete_array_sized(hdr, *hdr * 8 + 8);
        }
        this->textures = 0;
        this->numTextures = 0;
        void* blk = this->addons;  // src: GUESS (low)
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(blk, 0);
        this->addons = 0;
        *((char*)&this->numAddons) = 0;
    }
    BSFixedString_Release(&this->model);
    (*(void**)this) = vtbl_1417df548;
}

// sub_1401eaf50  name: TESModel::LoadModelChildDataChunkIntoArrays  // src: FO4_PDB (order: between 1401ead70 and 1401eb370; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 790, here 1041)
// sub_1401eaf50 -- TESModel texture-list load: read the model's hash subrecord into two temporary
// scrap arrays (sub_1401ebac0), then append them to the persistent arrays:
//   *entries = 8-byte entries (count word *entryCount, u16), *valueBlock = 4-byte values (count byte *valueCount, u8).
// The 8-byte block is a heap array with a count cookie (element ctor sub_1401ec180 / dtor no-op);
// when it must grow, a new block of (old + new) is built, the old entries copied and the old
// block destroyed; if none existed it is created through the MemoryManager. The 4-byte block is a
// plain MemoryManager block, reallocated (copy + free) when growing.
// static
long long TESModel::LoadModelChildDataChunkIntoArrays(void* entries__p, unsigned short* entryCount /* src: GUESS (high) */, void* valueBlock__p, void* valueCount__p, TESFile* file /* src: GUESS (low) */) {
    SKD_FN(1401eaf50);
    E8** entries /* src: GUESS (high) */ = (E8**)entries__p;
    W4** valueBlock /* src: GUESS (high) */ = (W4**)valueBlock__p;
    Struct_1401eaf50_valueCount* valueCount /* src: GUESS (high) */ = (Struct_1401eaf50_valueCount*)valueCount__p;
    ScrapArr newEntries;                // 8-byte entries  // src: GUESS (medium)
    ScrapArr newValues;                 // 4-byte values  // src: GUESS (medium)
    LoadModelChildDataChunkIntoArrays_Helper_BSScrapArrayAllocator(&newEntries, &newValues, file);

    unsigned oldEntryCount = 0;  // src: GUESS (medium)
    E8* entryBlock = *entries;  // src: GUESS (medium)
    unsigned addedEntries;  // src: GUESS (medium)
    if (entryBlock && *entryCount) {
        addedEntries = newEntries.size;
        if (addedEntries) {
            unsigned newEntryTotal = addedEntries + *entryCount;  // src: GUESS (medium)
            E8* grownEntries = new E8[newEntryTotal];  // src: GUESS (medium)
            unsigned idx = 0;  // src: GUESS (medium)
            if (*entryCount) {
                do {
                    grownEntries[idx].v = (*entries)[idx].v;
                    ++idx;
                } while (idx < *entryCount);
            }
            oldEntryCount = *entryCount;
            if (*entries)
                delete[] *entries;
            *entries = grownEntries;
            entryBlock = grownEntries;
        }
    } else {
        addedEntries = newEntries.size;
    }
    if (!entryBlock && addedEntries) {
        *entries = (E8*)new E8m[addedEntries];
        addedEntries = newEntries.size;
    }
    if (addedEntries) {
        u64 copyIdx = 0;  // src: GUESS (medium) element index
        do {
            ((unsigned long long*)*entries)[(unsigned)(copyIdx + oldEntryCount)] = ((unsigned long long*)newEntries.data)[copyIdx];
            copyIdx = (unsigned)(copyIdx + 1);
        } while ((unsigned)copyIdx < newEntries.size);
    }
    *entryCount += (unsigned short)newEntries.size;

    unsigned oldValueCount = 0;  // src: GUESS (medium)
    W4* grownValues = *valueBlock;  // src: GUESS (medium)
    if (grownValues && valueCount->valueCount) {
        if (newValues.size) {
            unsigned newValueTotal = valueCount->valueCount + newValues.size;  // src: GUESS (medium)
            grownValues = new W4[newValueTotal];
            unsigned idx2 = 0;  // src: GUESS (medium)
            if (valueCount->valueCount) {
                do {
                    grownValues[idx2].v = (*valueBlock)[idx2].v;
                    ++idx2;
                } while (idx2 < valueCount->valueCount);
            }
            oldValueCount = valueCount->valueCount;
            Opaque_1401eaf50_oldValueBlock* oldValueBlock = (Opaque_1401eaf50_oldValueBlock*)*valueBlock;  // src: GUESS (medium)
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(oldValueBlock, 0);
            *valueBlock = grownValues;
        }
    }
    if (!grownValues && newValues.size)
        *valueBlock = new W4[newValues.size];
    if (newValues.size) {
        unsigned idx3 = 0;  // src: GUESS (medium)
        do {
            (*valueBlock)[idx3 + oldValueCount].v = ((unsigned*)newValues.data)[idx3];
            ++idx3;
        } while (idx3 < newValues.size);
    }
    valueCount->valueCount += (unsigned char)newValues.size;
    return 0;
}
