// name: hkpWorldRayCaster::castRaysFromSinglePoint  // src: LE_MAP (?castRaysFromSinglePoint@hkpWorldRayCaster@@QAEXABVhkpBroadPhase@@PBUhkpWorldRayCastInput@@HPBVhkpCollisionFilter@@PBDPAVhkpRayHitCollector@@H@Z, matched by unique string "TtRayCastFSP")
// locals: src: GUESS (confidence: medium) (named from their use)
// TtRayCastFSP TLS timestamp-marker wrapper around a vfunc+0xC8 dispatch.
#include "types/hkpWorldRayCaster.h"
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

namespace {
// Struct_140c04e70_c: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c04e70_c {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c04e70_c) == 0x18, "Struct_140c04e70_c layout");
}

namespace {
// Struct_140c04e70_v20: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c04e70_v20 {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c04e70_v20) == 0x20, "Struct_140c04e70_v20 layout");
}

namespace {
// Struct_140c04e70_v21: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c04e70_v21 {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextCommand[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c04e70_v21) == 0x18, "Struct_140c04e70_v21 layout");
}

namespace {
// Struct_140c04e70_vp: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c04e70_vp {
    unsigned char _pad_0[0x8];
    unsigned long long streamCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long streamEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c04e70_vp) == 0x20, "Struct_140c04e70_vp layout");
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
    Struct_140c04e70_vp* vp = (Struct_140c04e70_vp*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c04e70_c* c = (Struct_140c04e70_c*)vp->streamCursor;
    if ((unsigned long long)c < vp->streamEnd) {
        c->timerName = str_TtRayCastFSP;
        c->timeStamp = __rdtsc();
        vp->streamCursor = (unsigned long long)&c->nextCommand;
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
    Struct_140c04e70_v20* savedResult = (Struct_140c04e70_v20*)result;
    Struct_140c04e70_v21* unk08 = (Struct_140c04e70_v21*)savedResult->streamCursor;
    if ((unsigned long long)unk08 < savedResult->streamEnd) {
        unk08->timerName = str_Et;
        unsigned long long r = __rdtsc();
        unk08->timeStamp = r;
        result = (void*)r;
        savedResult->streamCursor = (unsigned long long)&unk08->nextCommand;
    }
    return result;
}
