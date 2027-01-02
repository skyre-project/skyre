// name: hkpConstraintProjector::project  // src: LE_MAP (?project@hkpConstraintProjector@@QBEXABV?$hkArray@PAVhkpConstraintInstance@@UhkContainerHeapAllocator@@@@PAVhkpRigidBody@@M@Z, matched by unique string "TtConstraintProjector")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410a2190: TLS trace-tag write, build 0x70-byte constraint block from a1, call projector, trace tag, tail-call sub_1410a2550.
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/hkMonitorStream.h"
#include "types/hkpRigidBody.h"
#include "types/hkMonitorStream__TimerCommand.h"

extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_141a8b040[];
extern "C" char DAT_1419c09c0[];
extern "C" void hkpConstraintProjector_ctor(void* p, int z);  // 1410a20d0
extern "C" void hkpConstraintProjectorInternal_project(void* c, void* constraints, void* root, float timestep);  // 1410a2a60
extern "C" unsigned long long hkpConstraintProjectorInternal_dtor(void* c, unsigned long long hi, void* tls);  // 1410a2550

namespace {
struct Rec {
    long long p;
    int i;
    unsigned u;
};
struct Cons {
    __m128i v[4];
    Rec r[3];
};
}

struct Opaque_1410a2190_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_1410a2190(__m128i* self, Opaque_1410a2190_a2* constraints, hkpRigidBody* root, float timestep) {
    hkMonitorStream* Value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* unk08 = (hkMonitorStream__TimerCommand*)Value->end;
    if ((char*)unk08 < (char*)Value->capacityMinusPadding) {
        unk08->name = str_TtConstraintProjector;
        unsigned long long timeStamp = __rdtsc();
        unk08->timeStamp = timeStamp;
        Value->end = (char *)(unsigned long long)&unk08->next;
    }
    Cons c;
    hkpConstraintProjector_ctor(&c, 0);
    __m128i x1 = self[1];
    c.v[0] = self[0];
    __m128i x2 = self[2];
    c.r[0].p = 0;
    c.v[1] = x1;
    __m128i x3 = self[3];
    c.r[0].i = 0;
    c.v[2] = x2;
    c.v[3] = x3;
    c.r[0].u = 0x80000000;
    c.r[1].p = 0;
    c.r[1].i = 0;
    c.r[1].u = 0x80000000;
    c.r[2].p = 0;
    c.r[2].i = 0;
    c.r[2].u = 0x80000000;
    hkpConstraintProjectorInternal_project(&c, constraints, root, timestep);
    hkMonitorStream* monitorStream = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* monitorEntry = (hkMonitorStream__TimerCommand*)monitorStream->end;
    unsigned long long endTimeWord;
    if ((char*)monitorEntry < (char*)monitorStream->capacityMinusPadding) {
        monitorEntry->name = str_Et;
        unsigned long long endTimeStamp = __rdtsc();
        endTimeWord = (endTimeStamp >> 32) << 32;
        monitorEntry->timeStamp = endTimeStamp;
        monitorStream->end = (char *)(unsigned long long)&monitorEntry->next;
    }
    return hkpConstraintProjectorInternal_dtor(&c, endTimeWord, monitorStream);
}
