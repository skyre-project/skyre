// name: hkpStiffSpringChainData::buildJacobian  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of hkpConstraintData; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name; CommonLib: BuildJacobian)
// sub_140b77df0: builds the solver jacobians of a stiff spring chain: for every link between two neighbouring entities
// it builds one 1d bilateral row along the spring, then the chain schema over all of them.
#include "types/hkpStiffSpringChainData.h"
#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>
#include <emmintrin.h>
#include "global_names.h"  // global names

namespace {
// an entity of the chain, the fields this function uses; src: SHAPE (unk<offset>)
struct Struct_140b77df0_entity {
    unsigned char _pad_0[0xF8];
    unsigned int accumulatorOffset;  // F8  // src: GUESS (confidence: medium) (offset of its velocity accumulator from the accumulator base); name src: GUESS (medium)
    unsigned char _pad_FC[0x74];
    unsigned char motionState[0x40];  // 170  // src: GUESS (confidence: medium) (the world transform used as transformA/B); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b77df0_entity) == 0x1B0, "Struct_140b77df0_entity layout");
static_assert(offsetof(Struct_140b77df0_entity, motionState) == 0x170, "entity transform");

// the chain constraint instance; src: SHAPE (unk<offset>)
struct Struct_140b77df0_instance {
    unsigned char _pad_0[0x28];
    Struct_140b77df0_entity* referenceEntity;  // 28  // src: GUESS (confidence: medium) (entity A of the instance); name src: GUESS (low)
    unsigned char _pad_30[0x40];
    Struct_140b77df0_entity** chainedEntities;    // 70  // src: GUESS (confidence: medium) (chained entities); name src: GUESS (medium)
    int entityCount;                          // 78  // src: GUESS (confidence: medium) (number of chained entities); name src: GUESS (medium)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140b77df0_instance) == 0x80, "Struct_140b77df0_instance layout");

// the query input; this function copies its first 0xA0 bytes; src: SHAPE (unk<offset>)
struct Struct_140b77df0_queryIn {
    unsigned char _pad_0[0x8];
    float unk08;  // 08  // src: GUESS (confidence: medium) (substep inverse delta time)
    unsigned char _pad_C[0x14];
    float unk20;                        // 20  // src: GUESS (confidence: medium) (rhs factor)
    float unk24;                        // 24  // src: GUESS (confidence: medium) (virtual mass factor)
    unsigned char _pad_28[0x8];
    char* accumulatorA;                        // 30  // src: GUESS (confidence: medium) (accumulator of body A); name src: GUESS (medium)
    char* accumulatorB;                        // 38  // src: GUESS (confidence: medium) (accumulator of body B); name src: GUESS (medium)
    unsigned char* transformA;               // 40  // src: GUESS (confidence: medium) (transform A); name src: GUESS (medium)
    unsigned char* transformB;               // 48  // src: GUESS (confidence: medium) (transform B); name src: GUESS (medium)
    unsigned char _pad_50[0x20];
    Struct_140b77df0_instance* constraintInstance;   // 70  // src: GUESS (confidence: medium) (constraint instance); name src: GUESS (medium)
    unsigned long long runtime;           // 78  // src: GUESS (confidence: medium) (constraint runtime); name src: GUESS (medium)
    unsigned char _pad_80[0x20];
};
static_assert(sizeof(Struct_140b77df0_queryIn) == 0xA0, "Struct_140b77df0_queryIn layout");
static_assert(offsetof(Struct_140b77df0_queryIn, accumulatorA) == 0x30, "queryIn bodyA");
static_assert(offsetof(Struct_140b77df0_queryIn, constraintInstance) == 0x70, "queryIn instance");

// the query output; src: SHAPE (unk<offset>)
struct Struct_140b77df0_queryOut {
    void* schemas;  // 00  // src: GUESS (confidence: medium) (jacobian schema write pointer); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b77df0_queryOut) == 0x8, "Struct_140b77df0_queryOut layout");

// one link of the chain data; src: SHAPE (unk<offset>)
struct Struct_140b77df0_link {
    __m128 pivotInA;                       // 00  // src: GUESS (confidence: medium) (pivot in A); name src: GUESS (medium)
    __m128 pivotInB;                       // 10  // src: GUESS (confidence: medium) (pivot in B); name src: GUESS (medium)
    float springLength;                        // 20  // src: GUESS (confidence: medium) (spring length); name src: GUESS (medium)
    unsigned char _pad_24[0xC];
};
static_assert(sizeof(Struct_140b77df0_link) == 0x30, "Struct_140b77df0_link layout");

// an hkInplaceArray<int, 32> on the stack; src: SHAPE
struct Struct_140b77df0_offsets {
    int* data;                          // 00
    int size;                           // 08
    int capacityAndFlags;               // 0C
    int storage[32];                    // 10
};
static_assert(sizeof(Struct_140b77df0_offsets) == 0x90, "Struct_140b77df0_offsets layout");

// what the 1d bilateral builder reads; src: SHAPE
struct alignas(16) Struct_140b77df0_linkInfo {
    __m128 pivotA;                      // 00  // src: GUESS (confidence: medium) (world pivot on A)
    __m128 pivotB;                      // 10  // src: GUESS (confidence: medium) (world pivot on B)
    __m128 dir;                         // 20  // src: GUESS (confidence: medium) (unit direction from B to A)
};
static_assert(sizeof(Struct_140b77df0_linkInfo) == 0x30, "Struct_140b77df0_linkInfo layout");

// the heap allocator object (vtable first); src: SHAPE
struct Struct_140b77df0_allocator {
    void** vtbl;
};
}

extern "C" void hkBeginConstraints(Struct_140b77df0_queryIn* in, Struct_140b77df0_queryOut* out, unsigned long long runtime, int flags);  // 140c228b0
extern "C" char* sub_140c25a60(void* schema);
extern "C" void hkArrayUtil_reserveMore(void*** alloc, void* array, int elemSize);  // 140aa3780: hkArrayUtil::_reserveMore
extern "C" void hkVector4_setTransformedPos_a71c0(void* out, void* transform, void* point);  // 140aa71c0: hkVector4_setTransformedPos
extern "C" void EmptyFunction_23420(void);  // 140c23420
extern "C" void sub_140c23750(Struct_140b77df0_linkInfo* info, Struct_140b77df0_queryIn* in, char* schema, float error);
extern "C" void sub_140c25840(int numLinks, float tau, float damping, float cfm, int* offsets, char* accumulatorBase,
                              char* schema, Struct_140b77df0_queryIn* in, Struct_140b77df0_queryOut* out);

extern "C" Struct_140b77df0_allocator DAT_1420bce08;  // heap allocator
extern "C" float DAT_141b5be28;  // 1.0
extern "C" float DAT_141b5be60;  // 3.0
extern "C" float DAT_141b5be14;  // 0.5
extern "C" __m128 DAT_14325a850;  // fallback direction

namespace {
__forceinline void PushOffset(Struct_140b77df0_offsets& offsets, int value) {
    if (offsets.size == (offsets.capacityAndFlags & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, &offsets, 4);
    int* slot = offsets.data + offsets.size;
    if (slot)
        *slot = value;
    offsets.size = offsets.size + 1;
}

__forceinline __m128 LengthSquared3(__m128 v) {
    __m128 sq = _mm_mul_ps(v, v);
    __m128 sum = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
    sum = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), sum);
    return _mm_shuffle_ps(sum, sum, 0);
}

// 1/sqrt with one Newton step, 0 for 0
__forceinline __m128 InvSqrt(__m128 x) {
    __m128 r = _mm_rsqrt_ss(x);
    __m128 isZero = _mm_cmpeq_ss(x, _mm_setzero_ps());
    __m128 refine = _mm_sub_ss(_mm_set_ss(kFloat_3_copy2), _mm_mul_ss(_mm_mul_ss(x, r), r));
    __m128 inv = _mm_mul_ss(_mm_mul_ss(_mm_set_ss(kFloat_0p5_copy3), r), refine);
    inv = _mm_andnot_ps(isZero, inv);
    return _mm_shuffle_ps(inv, inv, 0);
}
}

extern "C" void sub_140b77df0(hkpStiffSpringChainData* self /* src: GUESS (high) */, Struct_140b77df0_queryIn* in /* src: GUESS (high) */,
                              Struct_140b77df0_queryOut* out /* src: GUESS (high) */) {
    hkBeginConstraints(in, out, in->runtime, 8);
    Struct_140b77df0_instance* instance = in->constraintInstance;

    Struct_140b77df0_offsets offsets;  // accumulator offset of every chained entity
    offsets.size = 0;
    offsets.data = offsets.storage;
    offsets.capacityAndFlags = (int)0x80000020;

    Struct_140b77df0_queryIn linkIn = *in;
    linkIn.constraintInstance = nullptr;
    linkIn.runtime = 0;

    const int numLinks = instance->entityCount - 1;
    char* accumulatorBase = in->accumulatorA + -(int)instance->referenceEntity->accumulatorOffset;
    Struct_140b77df0_entity* first = instance->chainedEntities[0];
    linkIn.unk24 = kFloat_1_copy10;
    linkIn.accumulatorB = accumulatorBase + first->accumulatorOffset;
    offsets.storage[0] = (int)first->accumulatorOffset;
    linkIn.transformB = first->motionState;
    offsets.size = 1;
    linkIn.unk20 = linkIn.unk08;

    char* schema = sub_140c25a60(out->schemas);

    for (int i = 0; i < numLinks; ++i) {
        // the previous body B becomes body A of this link
        linkIn.accumulatorA = linkIn.accumulatorB;
        linkIn.transformA = linkIn.transformB;
        Struct_140b77df0_entity* next = instance->chainedEntities[i + 1];
        linkIn.accumulatorB = accumulatorBase + next->accumulatorOffset;
        PushOffset(offsets, (int)next->accumulatorOffset);
        linkIn.transformB = next->motionState;

        Struct_140b77df0_linkInfo info;
        hkVector4_setTransformedPos_a71c0(&info.pivotA, linkIn.transformA, &(*(Struct_140b77df0_link**)&self->infos.data)[i].pivotInA);
        hkVector4_setTransformedPos_a71c0(&info.pivotB, linkIn.transformB, &(*(Struct_140b77df0_link**)&self->infos.data)[i].pivotInB);

        __m128 diff = _mm_sub_ps(info.pivotA, info.pivotB);
        __m128 lengthSq = LengthSquared3(diff);
        __m128 invLength = InvSqrt(lengthSq);
        float length = _mm_cvtss_f32(_mm_mul_ss(lengthSq, invLength));
        if (length > 0.0f) {
            info.dir = _mm_mul_ps(diff, invLength);
        } else {
            info.dir = hkTransformIdentity;
            length = 0.0f;
        }

        EmptyFunction_23420();
        sub_140c23750(&info, &linkIn, schema, (*(Struct_140b77df0_link**)&self->infos.data)[i].springLength - length);
        schema += 0x30;
    }

    sub_140c25840(numLinks, self->tau, self->damping, self->cfm, offsets.data, accumulatorBase, schema, in, out);

    offsets.size = 0;
    if (offsets.capacityAndFlags >= 0) {
        typedef void (*BufFreeFn)(void* allocator, void* p, int size);
        ((BufFreeFn)hkContainerHeapAllocator_s_alloc.vtbl[4])(&hkContainerHeapAllocator_s_alloc, offsets.data, (offsets.capacityAndFlags & 0x3FFFFFFF) * 4);
    }
}
