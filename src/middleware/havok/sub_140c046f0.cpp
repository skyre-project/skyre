// name: hkpSimpleWorldRayCaster::castRay  // src: HAVOK_SDK (between matched neighbours of the same object 0.771; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpSimpleWorldRayCaster::castRay(hkpBroadPhase const &,hkpWorldRayCastInput const &,hkpCollisionFilter const *,char const *,hkpWorldRayCastOutput &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c046f0: TtRayCstCchSim trace-record pair around a vtable dispatch (+0xC8) that fills a1.
#include "types/hkpSimpleWorldRayCaster.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/bhkCollisionFilter.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c046f0_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c046f0_a3 {
    unsigned char _pad_0[0x20];
    unsigned char useShapeFilter[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c046f0_a3) == 0x28, "Struct_140c046f0_a3 layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_141a0fe78[];
extern "C" char DAT_1419c09c0[];

extern "C" __int64* sub_140c046f0(hkpSimpleWorldRayCaster* self, __int64* broadphase /* src: GUESS (medium) */, __m128i* rayInput /* src: GUESS (medium) */, bhkCollisionFilter* collisionFilter, __int64 a5, __int64 output) {
    hkMonitorStream* Value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* unk08 = (hkMonitorStream__TimerCommand*)Value->end;
    if ((unsigned __int64)unk08 < (unsigned __int64)Value->capacityMinusPadding) {
        unk08->name = str_TtRayCstCchSim;
        unsigned __int64 timeStamp = __rdtsc();
        unk08->timeStamp = timeStamp;
        Value->end = (char *)(__int64)&unk08->next;
    }
    __int64 rayFilter = (__int64)collisionFilter + 0x28;
    *(long long*)&self->result = output;
    __int64 collectionFilter = 0;
    *(long long*)&self->input = (__int64)rayInput;
    if (!collisionFilter)
        rayFilter = 0;
    *(long long*)&self->filter = rayFilter;
    if (*((char*)((Struct_140c046f0_a3*)rayInput)->useShapeFilter) && collisionFilter)
        collectionFilter = (__int64)collisionFilter + 0x20;
    *(long long*)&self->shapeInput.rayShapeCollectionFilter = collectionFilter;
    // retail builds ONE 0x30-byte record at rsp+0x20 and passes its address to the vfunc:
    // {+0x00 xmm rayInput[0], +0x10 int 1, +0x18 rayInput+0x10, +0x20 int 0x10, +0x28 a5}.
    // (Previously only +0x00/+0x10 were in the object; +0x18/+0x20/+0x28 were separate locals.)
    struct alignas(16) Rec {
        __m128i from;
        int d10;
        int pad14;
        __m128i* to;
        int d20;
        int pad24;
        __int64 q28;
    };
    static_assert(sizeof(Rec) == 0x30, "Rec layout");
    Rec rec;
    __m128i rayStart = _mm_load_si128(rayInput);
    rec.to = rayInput + 1;
    rec.q28 = a5;
    __int64 broadphaseVtable = *broadphase;
    rec.d10 = 1;
    rec.d20 = 0x10;
    rec.from = rayStart;
    (*(void (**)(__int64*, Rec*, __int64*, int))(broadphaseVtable + 0xC8))(broadphase, &rec, (__int64*)self, 0);
    hkMonitorStream* result = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream* monitorStream = result;
    hkMonitorStream__TimerCommand* timerCommand = (hkMonitorStream__TimerCommand*)result->end;
    if ((unsigned __int64)timerCommand < (unsigned __int64)result->capacityMinusPadding) {
        timerCommand->name = str_Et;
        result = (hkMonitorStream*)__rdtsc();
        timerCommand->timeStamp = (unsigned int)(unsigned __int64)result;
        monitorStream->end = (char *)(__int64)&timerCommand->next;
    }
    return (__int64*)result;
}
