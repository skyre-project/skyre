// name: AppendRecord0x38  // src: GUESS (confidence: low) (grows BSTArray via ReserveSlot with stride 0x38, then fills fields in the new slot)
// sub_14055a7d0: BSTArray-style append of a 0x38-byte record (grow via sub_140ce0a20, then fill fields).
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14055a7d0_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14055a7d0_src {
    unsigned char _pad_0[0x10];
    float unk10;  // 10
    unsigned char _pad_14[0xC];
    unsigned int tailFlags;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14055a7d0_src) == 0x24, "Struct_14055a7d0_src layout");
}

namespace {
// Struct_14055a7d0_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055a7d0_e {
    float posX;                        // 00  src: GUESS (low)
    float posY;                        // 04  src: GUESS (low)
    float posZ;                        // 08  src: GUESS (low)
    unsigned int flags;                 // 0C  src: GUESS (low)
    float unk10;                        // 10
    unsigned char headPart[0x10];          // 14  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float tailPart;                        // 24  src: GUESS (low)
    unsigned char _pad_28[0xC];
    unsigned int tailFlags;  // 34  src: GUESS (low)
};
static_assert(sizeof(Struct_14055a7d0_e) == 0x38, "Struct_14055a7d0_e layout");
}

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct ArrAllocFunctor {
    void* vt;
    void* owner;
};
}

extern "C" unsigned sub_14055a7d0(clib::BSTArray<void>* array /* src: GUESS (high) */,
                                  unsigned flags /* src: GUESS (low) */,
                                  float* pos /* src: GUESS (medium) */,
                                  float value /* src: GUESS (low) */,
                                  __m128i* src /* src: GUESS (medium) */) {
    try {
        float posX = pos[0];  // src: GUESS (medium)
        float posY = pos[1];  // src: GUESS (medium)
        float posZ = pos[2];  // src: GUESS (medium)
        __m128 headPart = _mm_loadu_ps((const float*)src);  // src: GUESS (low)
        __m128 tailPart = _mm_loadu_ps(&((Struct_14055a7d0_src*)src)->unk10);  // src: GUESS (low)
        unsigned tailFlags = ((Struct_14055a7d0_src*)src)->tailFlags;  // src: GUESS (low)

        ArrAllocFunctor allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.owner = array;

        // Grow the array; returns the index of the new slot.
        unsigned idx = BSTArrayBase_AddUninitialized(&array->size, &allocator,
                                                     array->capacity, 0x38);  // src: GUESS (medium)
        Struct_14055a7d0_e* e = (Struct_14055a7d0_e*)(*(char**)array + (size_t)idx * 0x38);  // src: GUESS (medium)
        e->posX = posX;
        e->posY = posY;
        e->posZ = posZ;
        e->flags = flags;
        e->unk10 = value;
        _mm_storeu_ps((float*)&e->headPart, headPart);
        _mm_storeu_ps(&e->tailPart, tailPart);
        e->tailFlags = tailFlags;
        return idx;
    } catch (...) {
        throw;
    }
}
