// name: hkBallSocketChainCinfo::CloneData  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of hkConstraintCinfo; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
// sub_1410b62d0: copy and scale 32-byte elements into a2 and call sub_1410910a0
#include "types/hkBallSocketChainCinfo.h"
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <new>
#include "types/hkpBallSocketChainData.h"
#include "global_names.h"  // global names

namespace {
// Struct_Obj50_mem: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Obj50_mem {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
};
}

namespace {
// Struct_1410b62d0_base: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410b62d0_base {
    unsigned char _pad_0[0x10];
    unsigned char pivotB[0x8];  // 10  src: GUESS (low)
};
}

namespace {
// Struct_1410b62d0_dstData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b62d0_dstData {
    unsigned char _pad_0[0x10];
    unsigned char pivotB[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1410b62d0_dstData) == 0x18, "Struct_1410b62d0_dstData layout");
}

namespace {
// Struct_1410b62d0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b62d0_a3 {
    unsigned char _pad_0[0x68];
    float scale;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_1410b62d0_a3) == 0x6C, "Struct_1410b62d0_a3 layout");
}

namespace {
// Struct_1410b62d0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410b62d0_a2 {
    unsigned char _pad_0[0x30];
    void* pivots;                        // 30  src: GUESS (medium)
    int pivotCount;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1410b62d0_a2) == 0x40, "Struct_1410b62d0_a2 layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" DWORD DAT_14325a844;
extern "C" void* DAT_1420bce08;
extern "C" float DAT_141b5be28;

namespace {
struct ArrData {
    void* data;
    uint32_t size;
    uint32_t cap;
};
}

extern "C" hkpBallSocketChainData* hkpBallSocketChainData_ctor_76830(char* self);  // 140b76830
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkConstraintCinfo_CloneData(char* a1, char* a2, char* a3);  // 1410910a0

namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct Obj50 {
    char pad[0x50];
    static void* operator new(size_t sz) {
        void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void* mgr = tls[11];
        char* mem = (char*)((hkMemoryAllocator*)mgr)->blockAlloc((uint32_t)sz);
        *(uint16_t*)&((Struct_Obj50_mem*)mem)->unk08 = (uint16_t)sz;
        return mem;
    }
    static void operator delete(void* p) noexcept {
        void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void* mgr = tls[11];
        ((hkMemoryAllocator*)mgr)->blockFree(p, 0x50);
    }
    __forceinline Obj50() {
        hkpBallSocketChainData_ctor_76830((char*)this);
    }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1410b62d0(hkBallSocketChainCinfo* cinfoIn /* src: GUESS (low) */, Struct_1410b62d0_a2* dataOut /* src: GUESS (low) */, Struct_1410b62d0_a3* cloneOpts /* src: GUESS (low) */) {
    TagScope scope(0x32);
    Struct_1410b62d0_a2* src = (Struct_1410b62d0_a2*)cinfoIn->unk08;
    if (!dataOut) {
        dataOut = (Struct_1410b62d0_a2*)(new Obj50());
    }

    int count = src->pivotCount;
    ArrData* dstArr = (ArrData*)&dataOut->pivots;
    int cap = dstArr->cap & 0x3FFFFFFF;
    if (cap < count) {
        int newCap = cap * 2;
        int req = src->pivotCount;
        if (count < newCap)
            req = newCap;
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, dstArr, req, 0x20);
    }
    dstArr->size = count;

    char* srcData = (char*)src->pivots;
    Struct_1410b62d0_dstData* dstData = (Struct_1410b62d0_dstData*)dstArr->data;
    int64_t n = src->pivotCount;
    if (n > 0) {
        char* p = (char*)&dstData->pivotB;
        ptrdiff_t diff = srcData - (char*)dstData;
        do {
            _mm_storeu_ps((float*)(p - 0x10), _mm_loadu_ps((const float*)(p + diff - 0x10)));
            _mm_storeu_ps((float*)p, _mm_loadu_ps((const float*)(p + diff)));
            p += 0x20;
            --n;
        } while (n);
    }

    float scale = cloneOpts->scale;
    if (scale != kFloat_1_copy10) {
        int i = 0;
        if (dataOut->pivotCount > 0) {
            __m128 vScale = _mm_set_ss(scale);
            vScale = _mm_shuffle_ps(vScale, vScale, 0);
            int64_t off = 0;
            do {
                char* base = (char*)dataOut->pivots;
                __m128 scaledA = _mm_mul_ps(vScale, _mm_loadu_ps((const float*)(base + off)));
                _mm_storeu_ps((float*)(base + off), scaledA);
                base = (char*)dataOut->pivots;
                __m128 scaledB = _mm_mul_ps(_mm_loadu_ps((const float*)&((Struct_1410b62d0_base*)((char*)base + off))->pivotB[0]), vScale);
                _mm_storeu_ps((float*)&((Struct_1410b62d0_base*)((char*)base + off))->pivotB[0], scaledB);
                ++i;
                off += 0x20;
            } while (i < dataOut->pivotCount);
        }
    }

    hkConstraintCinfo_CloneData((char*)cinfoIn, (char*)dataOut, (char*)cloneOpts);
}
