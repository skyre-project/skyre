// name: hkpSimpleWorldRayCaster::castRaysFromSinglePoint  // src: HAVOK_SDK (similar code, object vote 0.856; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpSimpleWorldRayCaster::castRaysFromSinglePoint(hkpBroadPhase const &,hkpWorldRayCastInput const *,int,hkpCollisionFilter const *,char const *,hkpWorldRayCastOutput *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c04820: TLS-tagged trace record writer around a virtual call (vtbl+0xC8).
#include "types/hkpWorldRayCastOutput.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkpSimpleWorldRayCaster.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c04820_a5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c04820_a5 {
    unsigned char _pad_0[0x20];
    unsigned char shapeCollectionFilter[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rayFilter[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c04820_a5) == 0x30, "Struct_140c04820_a5 layout");
}

namespace {
// Struct_140c04820_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c04820_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned char _pad_20[0x28];
    void* unk48;  // 48
};
static_assert(sizeof(Struct_140c04820_a1) == 0x50, "Struct_140c04820_a1 layout");
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" char str_141a0fe98[];
extern "C" char DAT_1419c09c0[];

namespace {
struct TraceArg {
    __m128i lo;
    int v22;
    void* v23;
    int v24;
    long long v25;
};
}

extern "C" void* sub_140c04820(hkpSimpleWorldRayCaster* self, void** broadphase, __m128i* inputArray, int numRays, Struct_140c04820_a5* filter, void* cache, hkpWorldRayCastOutput* outputs) {
    hkMonitorStream* Value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* unk08 = (hkMonitorStream__TimerCommand*)Value->end;
    if ((unsigned long long)unk08 < ((unsigned long long)Value->capacityMinusPadding)) {
        unk08->name = (const char *)str_TtRayCstFSPSim;
        unsigned long long timeStamp = __rdtsc();
        unk08->timeStamp = timeStamp;
        Value->end = (char *)(unsigned long long)&unk08->next;
    }
    self->result = outputs;
    char* unk20 = 0;
    *(void**)&self->input = inputArray;
    char* unk28 = (char*)&filter->rayFilter;
    if (!filter)
        unk28 = 0;
    *(void**)&self->filter = unk28;
    if (((unsigned char*)inputArray)[0x20] && filter)
        unk20 = (char*)&filter->shapeCollectionFilter;
    *(void**)&self->shapeInput.rayShapeCollectionFilter = unk20;
    __m128i firstInput = *inputArray;
    TraceArg traceArg;
    traceArg.lo = firstInput;
    traceArg.v23 = inputArray + 1;
    traceArg.v25 = (long long)cache;
    traceArg.v22 = numRays;
    traceArg.v24 = 0x30;
    (*(void (**)(void*, void*, void*, int))(*(char**)broadphase + 0xc8))(broadphase, &traceArg, self, 0);
    hkMonitorStream* result = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* monitorEntry = (hkMonitorStream__TimerCommand*)result->end;
    if ((unsigned long long)monitorEntry < ((unsigned long long)result->capacityMinusPadding)) {
        monitorEntry->name = (const char *)str_Et;
        unsigned long long t = __rdtsc();
        monitorEntry->timeStamp = t;
        result->end = (char *)(unsigned long long)&monitorEntry->next;
    }
    return result;
}
