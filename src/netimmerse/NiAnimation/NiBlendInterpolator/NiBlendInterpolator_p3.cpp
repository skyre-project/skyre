// NiBlendInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBlendInterpolator.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NiBlendInterpolator.cpp.
#include "types/MemoryManager.h"
#include "types/NiBlendInterpolator.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiRefObject.h"
#include "skd_ints.h"

namespace {
// Struct_140f5cd50_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f5cd50_block {
    unsigned long long count;           // 00  src: GUESS (low)
    unsigned char entries[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140f5cd50_block) == 0x10, "Struct_140f5cd50_block layout");
}

extern "C" unsigned char DAT_1420cf224;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void NiBlendInterpolator_InterpArrayItem_ctor(void*);  // 140f5d440
extern "C" void NiPointer_DecRefAndRelease(void*);  // 140f5d460
namespace {
struct Ent {
    volatile int* obj;
    int a;
    int b;
    unsigned char c;
    int d;
    int e;
};
}

// sub_140f5cd50  name: NiBlendInterpolator::ReallocateArrays  // src: FNV_XBOX_PDB (vtable slot 0x3c of NiBlendInterpolator, by order between named slots)
// sub_140f5cd50: grow refcounted entry table at a1+0x20 (count a1+0x19), copy entries with refcount handling, swap in.
char NiBlendInterpolator::ReallocateArrays() {
    SKD_FN(140f5cd50);
    if (!NiBlendInterpolator_ms_ucArrayGrowBy)
        return 0;
    unsigned char newCount = NiBlendInterpolator_ms_ucArrayGrowBy + this->arraySize;  // src: GUESS (medium) new entry count = old count + global delta
    if (newCount < 4u)
        newCount = 4;  // minimum capacity
    u64 mulHi;  // src: GUESS (high) high half of 128-bit product
    unsigned long long mulLo = _umul128(newCount, 0x20, &mulHi);
    u64 bytes = mulHi ? ~0ULL : mulLo;  // src: GUESS (medium) byte size, saturated on overflow
    unsigned long long allocSize = bytes + 8;  // src: GUESS (medium) includes 8-byte count header
    if (allocSize < 8)
        allocSize = ~0ULL;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140f5cd50_block* block = (Struct_140f5cd50_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, allocSize, 0, false);  // src: GUESS (medium) raw allocation
    char* entries;  // src: GUESS (medium) new entry array, after the count header
    if (block) {
        block->count = newCount;  // count header sits just before the entries
        entries = (char*)&block->entries;
        EHVectorConstructorIterator(entries, 0x20, newCount, NiBlendInterpolator_InterpArrayItem_ctor, NiPointer_DecRefAndRelease);
    } else {
        entries = nullptr;
    }
    for (unsigned char idx = 0; idx < this->arraySize; ++idx) {  // src: GUESS (high) loop index over old entries
        Ent* dstEnt = reinterpret_cast<Ent*>(entries) + idx;  // src: GUESS (medium) destination entry
        Ent* srcEnt = (Ent*)this->interpArray + idx;  // src: GUESS (medium) source entry
        NiRefObject* oldObj = (NiRefObject*)dstEnt->obj;  // src: GUESS (medium) refcounted object previously held
        volatile int* newObj = srcEnt->obj;  // src: GUESS (medium) refcounted object being copied
        if ((volatile int*)oldObj != newObj) {
            if (newObj)
                _InterlockedIncrement((volatile long*)&((NiRefObject*)newObj)->_refCount);
            dstEnt->obj = newObj;
            if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1) == 1)
                oldObj->DeleteThis();
        }
        dstEnt->a = srcEnt->a;
        dstEnt->b = srcEnt->b;
        dstEnt->c = srcEnt->c;
        dstEnt->d = srcEnt->d;
        dstEnt->e = srcEnt->e;
    }
    char* oldEntries = (char*)this->interpArray;  // src: GUESS (medium) previous entry array
    if (oldEntries) {
        char* oldHeader = oldEntries - 8;  // src: GUESS (medium) count header of previous array
        CRT_EHVectorDestructorIterator(oldEntries, 0x20, *(unsigned long long*)oldHeader, NiPointer_DecRefAndRelease);
        operator_delete_array_sized(oldHeader, 0x20ULL * *(unsigned long long*)oldHeader + 8);
    }
    this->arraySize = newCount;
    this->interpArray = entries;
    return 1;
}
