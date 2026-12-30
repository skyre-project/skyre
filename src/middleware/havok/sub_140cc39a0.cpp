// name: hkpSymmetricAgentFlipCastCollector::addCdPoint  // src: HAVOK_SDK (vtable slot 0x1 of hkpSymmetricAgentFlipCastCollector, declared by hkpCdPointCollector: void addCdPoint(hkpCdPoint* point))
// Builds a 4-slot vector record from a2, calls vfunc[1] on a1->ptr20, then copies dword(result+8) into a1+8.
#include "types/hkpCdPointCollector.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cc39a0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cc39a0_a2 {
    unsigned char _pad_0[0x30];
    unsigned long long bodyA;           // 30  src: GUESS (low)
    unsigned long long bodyB;           // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140cc39a0_a2) == 0x40, "Struct_140cc39a0_a2 layout");
}

namespace {
// Struct_140cc39a0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cc39a0_a1 {
    unsigned char _pad_0[0x8];
    int earlyOutDistance;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x14];
    void* collector;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cc39a0_a1) == 0x28, "Struct_140cc39a0_a1 layout");
}

namespace {
// Struct_140cc39a0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cc39a0_result {
    unsigned char _pad_0[0x8];
    int earlyOutDistance;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140cc39a0_result) == 0xC, "Struct_140cc39a0_result layout");
}

extern "C" __declspec(align(16)) char DAT_1418ea790[];

namespace {
struct __declspec(align(16)) OutRec {
    __m128 v[3];
    unsigned long long a;
    unsigned long long b;
};
}

extern "C" unsigned __int64 sub_140cc39a0(__m128* flipOuter /* src: GUESS (medium) */, __m128* flipInput /* src: GUESS (medium) */) {
    __m128 x = _mm_xor_ps(*(const __m128*)kMask_SSS0, flipInput[1]);
    __m128 m = _mm_mul_ps(_mm_shuffle_ps(flipInput[1], flipInput[1], 0xFF), flipOuter[1]);
    unsigned long long t = ((Struct_140cc39a0_a2*)flipInput)->bodyB;
    unsigned long long u = ((Struct_140cc39a0_a2*)flipInput)->bodyA;
    OutRec o;
    o.v[1] = x;
    __m128 s = _mm_add_ps(m, flipInput[0]);
    o.a = t;
    o.v[2] = x;
    o.v[0] = s;
    o.b = u;
    hkpCdPointCollector* obj = (hkpCdPointCollector*)((Struct_140cc39a0_a1*)flipOuter)->collector;
    obj->addCdPoint(&o);
    Struct_140cc39a0_result* result = (Struct_140cc39a0_result*)*(unsigned long long*)&((Struct_140cc39a0_a1*)flipOuter)->collector;
    ((Struct_140cc39a0_a1*)flipOuter)->earlyOutDistance = result->earlyOutDistance;
    return (unsigned long long)result;
}
