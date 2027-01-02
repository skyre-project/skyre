// name: hkpGskBaseAgent::staticGetPenetrations  // src: GUESS (confidence: medium) (tells the collector when the distance of the two convex shapes, by GSK, is below zero)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cc27f0: TLS-traced pair evaluation; conditional vtable dispatch on time/threshold test.
// hkfix: two stack objects were split/undersized --
//  * the feature output at rsp+0x30 is 16 bytes (sub_140c95900/95760 write it; the vertex ids are shorts at +0,
//    the counts are bytes at +8/+9/+10) -- it was an 8-byte array, so +8..+10 read other locals;
//  * the GSK input at rbp-0x70 is ONE object: {int n0, n1, nibbleLo, nibbleHi; i64 one; verts0[0xc0] (rbp-0x50);
//    verts1[0xa0] (rbp+0x70)} -- sub_140c95a90 gets its address and reads both vertex buffers through it.
#include "types/hkpCollisionInput.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkpConvexShape.h"
#include "types/hkpCdBody.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cc27f0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cc27f0_unk00 {
    unsigned char _pad_0[0x78];
    unsigned char unk78[0x8];  // 78  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cc27f0_unk00) == 0x80, "Struct_140cc27f0_unk00 layout");
}

namespace {
// Struct_140cc27f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc27f0_a1 {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140cc27f0_a1) == 0x18, "Struct_140cc27f0_a1 layout");
}

namespace {
// Struct_140cc27f0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cc27f0_a2 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140cc27f0_a2) == 0x18, "Struct_140cc27f0_a2 layout");
}

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char str_141a199c8[];
extern "C" char DAT_1419c09c0[];
extern "C" void hkTransform_setMulInverseMul_a4460(__m128* out, const __m128* A, const __m128* B);  // 140aa4460
extern "C" void hkpGskCache_initTriangle(void* out, void* a, void* b, void* c);  // 140c95900
extern "C" void hkpGskCache_init(void* out, void* a, void* b, void* c);  // 140c95760
extern "C" int hkpGsk_getClosestFeature(void* out, void* a, void* b, void* c, void* d);  // 140c95a90

namespace {
struct alignas(16) Feature {  // rsp+0x30, 0x10
    unsigned short ids[4];              // +0x00
    unsigned char n0;                   // +0x08
    unsigned char n1;                   // +0x09
    unsigned char nib;                  // +0x0a
    unsigned char pad[5];
};
struct alignas(16) GskIn {  // rbp-0x70
    int n0;                             // +0x00
    int n1;                             // +0x04
    int lo;                             // +0x08
    int hi;                             // +0x0c
    long long one;                      // +0x10
    long long pad18;                    // +0x18
    unsigned char v0[0xc0];             // +0x20 (rbp-0x50)
    unsigned char v1[0xa0];             // +0xe0 (rbp+0x70)
};
static_assert(sizeof(Feature) == 0x10, "Feature");
static_assert(offsetof(GskIn, v0) == 0x20, "v0");
static_assert(offsetof(GskIn, v1) == 0xe0, "v1");
}

extern "C" unsigned long long* sub_140cc27f0(hkpCdBody* bodyA /* src: GUESS (medium) */, hkpCdBody* bodyB /* src: GUESS (medium) */, hkpCollisionInput* input /* src: GUESS (medium) */, void** collector /* src: GUESS (medium) */) {
    hkMonitorStream* Value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* unk08 = (hkMonitorStream__TimerCommand*)Value->end;
    if ((unsigned long long)unk08 < ((unsigned long long)Value->capacityMinusPadding)) {
        unk08->name = (const char *)str_TtGsk;
        unk08->timeStamp = __rdtsc();
        Value->end = (char *)(unsigned long long)&unk08->next;
    }
    hkpConvexShape* shapeA = (hkpConvexShape*)bodyA->shape;
    __m128* shapeB = (__m128*)bodyB->shape;
    __m128 btoa[4];
    hkTransform_setMulInverseMul_a4460(btoa, (const __m128*)bodyA->motion, (const __m128*)bodyB->motion);
    Feature f;
    if (shapeB[1].m128_i32[2] == 3)
        hkpGskCache_initTriangle(&f, shapeA, shapeB, btoa);
    else
        hkpGskCache_init(&f, shapeA, shapeB, btoa);
    GskIn g;
    unsigned char nib = f.nib;
    g.n1 = f.n1;
    g.hi = nib >> 4;
    g.lo = nib & 0xF;
    g.one = 1;
    g.n0 = f.n0;
    (*(void (**)(void*, unsigned short*, unsigned int, unsigned char*))((*(Struct_140cc27f0_unk00 **)shapeA))->unk78)(shapeA, f.ids, f.n0, g.v0);
    (*(void (**)(void*, unsigned short*, unsigned int, unsigned char*))(*(char**)shapeB + 0x78))(
        shapeB, &f.ids[g.n0], g.n1, g.v1);
    __m128 separatingNormalOut;
    int featureError = hkpGsk_getClosestFeature(&g, shapeA, shapeB, btoa, &separatingNormalOut);
    Value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream* savedValue = Value;
    hkMonitorStream__TimerCommand* monitorEntry = (hkMonitorStream__TimerCommand*)Value->end;
    if ((unsigned long long)monitorEntry < ((unsigned long long)Value->capacityMinusPadding)) {
        monitorEntry->name = (const char *)str_Et;
        monitorEntry->timeStamp = __rdtsc();
        savedValue->end = (char *)(unsigned long long)&monitorEntry->next;
    }
    // retail: comiss d, 0 / jnc skip -- NaN takes the call path, hence !(d >= 0).
    if (featureError || !((float)((float)(separatingNormalOut.m128_f32[3] - shapeA->radius) - shapeB[2].m128_f32[0]) >= 0.0f))
        return (unsigned long long*)(*(__int64 (**)(void*, __int64*, __int64))(*(char**)collector + 8))(collector, (__int64*)bodyA, (__int64)bodyB);
    return (unsigned long long*)Value;
}
