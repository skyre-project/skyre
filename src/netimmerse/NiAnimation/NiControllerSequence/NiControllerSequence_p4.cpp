// NiControllerSequence: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiControllerSequence.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with NiControllerSequence.cpp.
#include "types/NiControllerSequence.h"
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);
extern "C" char* NiControllerSequence_InterpArrayItem_ctor(char* a);
extern "C" long long NiControllerSequence_IDTag_dtor(char* self);
extern "C" void NiControllerSequence_ReleaseMembers(void** members);
extern "C" char** NiControllerSequence_IDTag_ctor(char** self);
extern "C" void operator_delete_array_sized(void* ptr, size_t size) noexcept;
// 1415a7f50
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

__forceinline void AssignRef(RefObj*& dst, RefObj* src) {
    RefObj* old = dst;
    if (old != src) {
        if (src) {
            _InterlockedIncrement(&src->refCount);
        }
        dst = src;
        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
            ((NiRefObject*)old)->DeleteThis();
        }
    }
}

struct Elem20 {
    RefObj* p0;
    RefObj* p1;
    uint64_t q10;
    uint8_t b18;
    uint8_t b19;
    uint8_t pad[6];

    Elem20();
    ~Elem20();

    static void* operator new[](size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete[](void* p, size_t sz) noexcept {
        operator_delete_array_sized(p, sz);
    }
};

struct Elem28 {
    char* slots[5];

    Elem28();
    ~Elem28();

    static void* operator new[](size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete[](void* p, size_t sz) noexcept {
        operator_delete_array_sized(p, sz);
    }
};

#pragma comment(linker, "/alternatename:??0Elem20@?A0x" __FUNCDNAME__ "@@QEAA@XZ=sub_140f5af80")
#pragma comment(linker, "/alternatename:??1Elem20@?A0x" __FUNCDNAME__ "@@QEAA@XZ=sub_140f5b120")
#pragma comment(linker, "/alternatename:??0Elem28@?A0x" __FUNCDNAME__ "@@QEAA@XZ=sub_140f5b430")
#pragma comment(linker, "/alternatename:??1Elem28@?A0x" __FUNCDNAME__ "@@QEAA@XZ=sub_140f5b0e0")

}
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));
// 1415a7fc4
namespace {

struct Container {
    char pad0[0x18];
    uint32_t count;
    uint32_t grow;
    Elem20* arr20;
    Elem28* arr28;
};

struct RawElem20 {
    RefObj* p0;
    RefObj* p1;
    uint64_t q10;
    uint8_t b18;
    uint8_t b19;
    uint8_t pad[6];

    static void* operator new[](size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete[](void* p, size_t sz) noexcept {
        operator_delete_array_sized(p, sz);
    }
};

}

// sub_140f5a200  name: NiControllerSequence::ReallocateArrays  // src: FO4_PDB (order: between 140f5a030 and 140f5a540; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 804, here 812)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructs sub_140f5a200: reallocates and copies two parallel arrays of 0x20-byte and 0x28-byte elements.
char NiControllerSequence::ReallocateArrays() {
    SKD_FN(140f5a200);
    Container* self = (Container*)this;
    uint32_t add = self->grow;  // src: GUESS (medium)
    if (!add) {
        return 0;
    }

    uint32_t newCount = self->count + add;  // src: GUESS (medium)
    size_t count64 = newCount;  // src: GUESS (medium)

    u64 hi = 0;  // src: GUESS (low)
    uint64_t prod20 = _umul128(count64, 0x20, &hi);  // src: GUESS (low)
    if (hi) prod20 = ~0ULL;
    size_t elemBytesFirst = prod20 + 8;  // src: GUESS (medium)
    if (elemBytesFirst < prod20) elemBytesFirst = ~0ULL;

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    uint64_t* raw20 = (uint64_t*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, elemBytesFirst, 0, false);  // src: GUESS (medium)
    Elem20* newArr20;  // src: GUESS (medium)
    if (raw20) {
        *raw20 = count64;
        newArr20 = (Elem20*)(raw20 + 1);
        EHVectorConstructorIterator(newArr20, 0x20, count64, (void(__cdecl*)(void*))NiControllerSequence_InterpArrayItem_ctor, (void(__cdecl*)(void*))NiControllerSequence_ReleaseMembers);
    } else {
        newArr20 = nullptr;
    }

    uint64_t prod28 = _umul128(count64, 0x28, &hi);  // src: GUESS (low)
    if (hi) prod28 = ~0ULL;
    size_t elemBytesSecond = prod28 + 8;  // src: GUESS (medium)
    if (elemBytesSecond < prod28) elemBytesSecond = ~0ULL;

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    uint64_t* raw28 = (uint64_t*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, elemBytesSecond, 0, false);  // src: GUESS (medium)
    Elem28* newArr28;  // src: GUESS (medium)
    if (raw28) {
        *raw28 = count64;
        newArr28 = (Elem28*)(raw28 + 1);
        EHVectorConstructorIterator(newArr28, 0x28, count64, (void(__cdecl*)(void*))NiControllerSequence_IDTag_ctor, (void(__cdecl*)(void*))NiControllerSequence_IDTag_dtor);
    } else {
        newArr28 = nullptr;
    }

    if (newCount) {
        for (uint32_t i = 0; i < newCount; ++i) {  // src: GUESS (high)
            if (i < self->count) {
                Elem20* src20 = &self->arr20[i];  // src: GUESS (medium)
                Elem20* dst20 = &newArr20[i];  // src: GUESS (medium)
                AssignRef(dst20->p0, src20->p0);
                AssignRef(dst20->p1, src20->p1);
                dst20->q10 = src20->q10;
                dst20->b18 = src20->b18;
                dst20->b19 = src20->b19;

                Elem28* src28 = &self->arr28[i];  // src: GUESS (medium)
                Elem28* dst28 = &newArr28[i];  // src: GUESS (medium)
                BSFixedString_assign_b11e0(&dst28->slots[0], &src28->slots[0]);
                BSFixedString_assign_b11e0(&dst28->slots[1], &src28->slots[1]);
                BSFixedString_assign_b11e0(&dst28->slots[2], &src28->slots[2]);
                BSFixedString_assign_b11e0(&dst28->slots[3], &src28->slots[3]);
                BSFixedString_assign_b11e0(&dst28->slots[4], &src28->slots[4]);
            }
        }
    }

    // Free the old arrays; each one's element count sits in the 8-byte header before it.
    if (self->arr20) {
        u64* oldRaw20 = (uint64_t*)self->arr20 - 1;  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator(self->arr20, 0x20, *oldRaw20, (void (*)(void*))NiControllerSequence_ReleaseMembers);
        operator_delete_array_sized(oldRaw20, (*oldRaw20 << 5) + 8);
    }

    if (self->arr28) {
        u64* oldRaw28 = (uint64_t*)self->arr28 - 1;  // src: GUESS (medium)
        CRT_EHVectorDestructorIterator(self->arr28, 0x28, *oldRaw28, (void (*)(void*))NiControllerSequence_IDTag_dtor);
        operator_delete_array_sized(oldRaw28, (*oldRaw28 * 0x28) + 8);
    }

    self->count = newCount;
    self->arr20 = newArr20;
    self->arr28 = newArr28;
    return 1;
}
