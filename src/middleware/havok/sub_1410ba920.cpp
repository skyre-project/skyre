// name: hkStiffSpringConstraintCinfo::CloneData  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of hkConstraintCinfo; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
// sub_1410ba920 -- slot 1 of the hkStiffSpringConstraintCinfo vtable (0x141a7d958): build (or fill the given) 0x60-byte
// constraint data: when rdx is null allocate it from the thread's Havok heap (TlsGetValue(DAT_14325a844)->+0x58,
// vfunc +8, size 0x60; the word at +8 = 0x60) and construct it with sub_140b750b0; copy the pivots (+0x30, +0x40, 16
// bytes each, unaligned) and the rest length +0x54 from this->+8; if the scale at a3+0x68 is not exactly 1.0 (NaN
// counts as equal: jz after ucomiss) scale both pivots by it; then sub_1410910a0(this, data, a3) (r8 passed through).
// The TLS alloc tag +0x768 is 0x32 for the duration. Written by cellfix4 from the retail asm (was a trap stub;
// stepped over in 9 launches of the cellfix3 runs).
#include "types/hkStiffSpringConstraintCinfo.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410ba920_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ba920_data {
    unsigned char _pad_0[0x30];
    unsigned char pivotA[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pivotB[0x14];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float unk54;                        // 54
};
static_assert(sizeof(Struct_1410ba920_data) == 0x58, "Struct_1410ba920_data layout");
}

namespace {
// Struct_1410ba920_info: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ba920_info {
    unsigned char _pad_0[0x68];
    float scale;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ba920_info) == 0x6C, "Struct_1410ba920_info layout");
}

namespace {
// Struct_1410ba920_mem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ba920_mem {
    unsigned char _pad_0[0x8];
    unsigned short memSize;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ba920_mem) == 0xA, "Struct_1410ba920_mem layout");
}

namespace {
// Struct_1410ba920_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ba920_src {
    unsigned char _pad_0[0x30];
    unsigned char pivotA[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pivotB[0x14];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float unk54;                        // 54
};
static_assert(sizeof(Struct_1410ba920_src) == 0x58, "Struct_1410ba920_src layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned DAT_14325a844;
extern "C" float DAT_141b5be28;  // 1.0f
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" char* hkpStiffSpringConstraintData_ctor(void* mem);  // 140b750b0
extern "C" void hkConstraintCinfo_CloneData(void* self, char* data, char* info);  // 1410910a0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1410ba920(hkStiffSpringConstraintCinfo* self, Struct_1410ba920_data* data, Struct_1410ba920_info* info) {
    unsigned saved = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x32;
    Struct_1410ba920_src* src = (Struct_1410ba920_src*)self->unk08;
    if (!data) {
        hkMemoryRouter* router = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* heap = router->heap;
        Struct_1410ba920_mem* mem = (Struct_1410ba920_mem*)(char*)heap->blockAlloc(0x60);
        mem->memSize = 0x60;
        data = (Struct_1410ba920_data*)hkpStiffSpringConstraintData_ctor(mem);
    }
    __m128 pivotVec = _mm_loadu_ps((const float*)&src->pivotA);
    _mm_storeu_ps((float*)&data->pivotA, pivotVec);
    _mm_storeu_ps((float*)&data->pivotB, _mm_loadu_ps((const float*)&src->pivotB));
    data->unk54 = src->unk54;
    float s = info->scale;
    if (!(s == kFloat_1_copy10 || s != s)) {
        __m128 k = _mm_set1_ps(s);
        _mm_storeu_ps((float*)&data->pivotA, _mm_mul_ps(k, pivotVec));
        _mm_storeu_ps((float*)&data->pivotB, _mm_mul_ps(_mm_loadu_ps((const float*)&data->pivotB), k));
    }
    hkConstraintCinfo_CloneData(self, (char*)data, (char*)info);
    core1_tlsAllocTag = saved;
}
