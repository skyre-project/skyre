// name: hkpSimpleWorldRayCaster::castRaysFromSinglePoint  // src: HAVOK_SDK (similar code, object vote 0.856; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpSimpleWorldRayCaster::castRaysFromSinglePoint(hkpBroadPhase const &,hkpWorldRayCastInput const *,int,hkpCollisionFilter const *,char const *,hkpWorldRayCastOutput *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c04820: TLS-tagged trace record writer around a virtual call (vtbl+0xC8).
#include "types/hkpWorldRayCastOutput.h"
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
// Struct_140c04820_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c04820_v12 {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c04820_v12) == 0x18, "Struct_140c04820_v12 layout");
}

namespace {
// Struct_140c04820_v20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c04820_v20 {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c04820_v20) == 0x18, "Struct_140c04820_v20 layout");
}

namespace {
// Struct_140c04820_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c04820_Value {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c04820_Value) == 0x20, "Struct_140c04820_Value layout");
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

namespace {
// Struct_140c04820_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c04820_result {
    unsigned char _pad_0[0x8];
    unsigned long long monitorEntry;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c04820_result) == 0x20, "Struct_140c04820_result layout");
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
    Struct_140c04820_Value* Value = (Struct_140c04820_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c04820_v12* unk08 = (Struct_140c04820_v12*)Value->streamCursor;
    if ((unsigned long long)unk08 < Value->streamEnd) {
        unk08->timerName = str_TtRayCstFSPSim;
        unsigned long long timeStamp = __rdtsc();
        unk08->timeStamp = timeStamp;
        Value->streamCursor = (unsigned long long)&unk08->nextCommand;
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
    Struct_140c04820_result* result = (Struct_140c04820_result*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c04820_v20* monitorEntry = (Struct_140c04820_v20*)result->monitorEntry;
    if ((unsigned long long)monitorEntry < result->streamEnd) {
        monitorEntry->timerName = str_Et;
        unsigned long long t = __rdtsc();
        monitorEntry->timeStamp = t;
        result->monitorEntry = (unsigned long long)&monitorEntry->nextCommand;
    }
    return result;
}
