// name: hkpSimpleWorldRayCaster::castRay  // src: HAVOK_SDK (similar code, object vote 0.796; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpSimpleWorldRayCaster::castRay(hkpBroadPhase const &,hkpWorldRayCastInput const &,hkpCollisionFilter const *,hkpWorldRayCastOutput &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c043b0: TtRayCastSimpl trace wrapper; fills ray request record, dispatches vfunc+0xC8, logs end tag
#include "types/hkpWorldRayCastOutput.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkpBroadPhase.h"
#include "types/hkpWorldRayCastInput.h"
#include "types/hkpSimpleWorldRayCaster.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c043b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c043b0_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned char _pad_20[0x28];
    void* unk48;  // 48
};
static_assert(sizeof(Struct_140c043b0_a1) == 0x50, "Struct_140c043b0_a1 layout");
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_141a0fe68[];
extern "C" char DAT_1419c09c0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_140c043b0(hkpSimpleWorldRayCaster* self, hkpBroadPhase* broadphase, hkpWorldRayCastInput* input, long long filter, hkpWorldRayCastOutput* output) {
    hkMonitorStream* Value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* unk08 = (hkMonitorStream__TimerCommand*)Value->end;
    if ((unsigned long long)unk08 < ((unsigned long long)Value->capacityMinusPadding)) {
        unk08->name = str_TtRayCastSimpl;
        unsigned int t = __rdtsc();
        unk08->timeStamp = t;
        Value->end = (char *)(unsigned long long)&unk08->next;
    }
    self->result = output;
    long long rayFilter = filter + 0x28;
    self->input = input;
    if (!filter)
        rayFilter = 0;
    *(void**)&self->filter = (void*)rayFilter;
    if (input->enableShapeCollectionFilter) {
        if (filter)
            *(void**)&self->shapeInput.rayShapeCollectionFilter = (void*)(filter + 0x20);
        else
            self->shapeInput.rayShapeCollectionFilter = 0;
    } else {
        self->shapeInput.rayShapeCollectionFilter = 0;
    }
    // splitlocal_fix: retail stack record rsp+0x20..0x34 {rayInput +0x0, v19 +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v18[0x0 + 0x20];
    using slf_v18_t0 = __m128i;
    slf_v18_t0& rayInput = *reinterpret_cast<slf_v18_t0*>(slf_v18 + 0x0 + 0x0);
    static_assert(sizeof(slf_v18_t0) <= 0x10, "splitlocal_fix: rayInput overruns its retail slot");
    using slf_v18_t1 = int;
    slf_v18_t1& numRays = *reinterpret_cast<slf_v18_t1*>(slf_v18 + 0x0 + 0x10);
    static_assert(sizeof(slf_v18_t1) <= 0x4, "splitlocal_fix: v19 overruns its retail slot");
    rayInput = *(__m128i*)input;
    void* endPoints = &input->to;
    long long broadPhaseCache = 0;
    numRays = 1;
    int endPointStride = 0x10;
    ((void (*)(void*, void*, void*, long long))(*(hkpBroadPhase_vtbl**)broadphase)->castRay)(broadphase, &rayInput, self, 0);
    hkMonitorStream* result = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* timerCommand = (hkMonitorStream__TimerCommand*)result->end;
    if ((unsigned long long)timerCommand < ((unsigned long long)result->capacityMinusPadding)) {
        timerCommand->name = str_Et;
        unsigned long long tsc = __rdtsc();
        timerCommand->timeStamp = tsc;
        result->end = (char *)(unsigned long long)&timerCommand->next;
        return (unsigned long long*)tsc;
    }
    return (unsigned long long*)result;
}
