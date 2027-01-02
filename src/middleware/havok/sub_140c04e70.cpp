// name: hkpWorldRayCaster::castRaysFromSinglePoint  // src: LE_MAP (?castRaysFromSinglePoint@hkpWorldRayCaster@@QAEXABVhkpBroadPhase@@PBUhkpWorldRayCastInput@@HPBVhkpCollisionFilter@@PBDPAVhkpRayHitCollector@@H@Z, matched by unique string "TtRayCastFSP")
// locals: src: GUESS (confidence: medium) (named from their use)
// TtRayCastFSP TLS timestamp-marker wrapper around a vfunc+0xC8 dispatch.
#include "types/hkpWorldRayCaster.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c04e70_a5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c04e70_a5 {
    unsigned char _pad_0[0x20];
    unsigned char shapeCollectionFilter[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char rayFilter[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c04e70_a5) == 0x30, "Struct_140c04e70_a5 layout");
}

namespace {
// Struct_140c04e70_a3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c04e70_a3 {
    unsigned char _pad_0[0x20];
    unsigned char useShapeFilter[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c04e70_a3) == 0x28, "Struct_140c04e70_a3 layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a8e0;
extern "C" char str_141a0fec8[];
extern "C" char DAT_1419c09c0[];

namespace {
struct CallArgs {
    __m128i v;
    int a;
    void* p;
    int n;
    void* q;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140c04e70(hkpWorldRayCaster* self, void** broadphase, __m128i* inputArray, int numRays, Struct_140c04e70_a5* filter, void* cache, void* collectorBase, int collectorStriding) {
    hkMonitorStream* vp = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* c = (hkMonitorStream__TimerCommand*)vp->end;
    if ((unsigned long long)c < ((unsigned long long)vp->capacityMinusPadding)) {
        c->name = (const char *)str_TtRayCastFSP;
        c->timeStamp = __rdtsc();
        vp->end = (char *)(unsigned long long)&c->next;
    }
    char* unk20 = 0;
    *(void**)&self->input = inputArray;
    char* filterBase = filter ? (char*)&filter->rayFilter : 0;
    *(void**)&self->filter = filterBase;
    *(void**)&self->collectorBase = collectorBase;
    self->collectorStriding = collectorStriding;
    if (*((char*)((Struct_140c04e70_a3*)inputArray)->useShapeFilter) && filter)
        unk20 = (char*)&filter->shapeCollectionFilter;
    *(void**)&self->shapeInput.rayShapeCollectionFilter = unk20;
    CallArgs args;
    args.v = _mm_load_si128(inputArray);
    args.p = inputArray + 1;
    args.q = cache;
    args.n = 0x30;
    args.a = numRays;
    (*(void (**)(void*, void*, void*, int))(*(char**)broadphase + 0xc8))(broadphase, &args, self, 0);
    void* result = TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream* savedResult = (hkMonitorStream*)result;
    hkMonitorStream__TimerCommand* unk08 = (hkMonitorStream__TimerCommand*)savedResult->end;
    if ((unsigned long long)unk08 < ((unsigned long long)savedResult->capacityMinusPadding)) {
        unk08->name = (const char *)str_Et;
        unsigned long long r = __rdtsc();
        unk08->timeStamp = r;
        result = (void*)r;
        savedResult->end = (char *)(unsigned long long)&unk08->next;
    }
    return result;
}
