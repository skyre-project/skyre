// name: hkpWorld::castRay  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.286; declared void hkpWorld::castRay(hkpWorldRayCastInput const &,hkpRayHitCollector &)const)
// Ray-cast wrapper with TLS profiler entries around a virtual dispatch or stack hkpWorldRayCaster call.
#include "types/hkpWorldRayCastInput.h"
#include "types/hkpRayHitCollector.h"
#include "types/hkpTreeWorldManager.h"
#include "types/hkpWorld.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b599e0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b599e0_cur {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b599e0_cur) == 0x18, "Struct_140b599e0_cur layout");
}

namespace {
// Struct_140b599e0_cur2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b599e0_cur2 {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b599e0_cur2) == 0x18, "Struct_140b599e0_cur2 layout");
}

namespace {
// Struct_140b599e0_v: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b599e0_v {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b599e0_v) == 0x20, "Struct_140b599e0_v layout");
}

namespace {
// Struct_140b599e0_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b599e0_v2 {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b599e0_v2) == 0x20, "Struct_140b599e0_v2 layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned int);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419f5458[];
extern "C" char DAT_1419f4f28[];
extern "C" char DAT_1419c09c0[];
extern "C" void hkpWorldRayCaster_castRay(void*, void*, void*, void*, long long, void*);  // 140c04b10

namespace {
struct RayCasterLocal {
    void** vt;
    char pad[0x48];
    int f50;
    unsigned long long f58;
};
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140b599e0(hkpWorld* world /* src: GUESS (high) */, hkpWorldRayCastInput* input /* src: GUESS (medium) */, hkpRayHitCollector* collector /* src: GUESS (medium) */) {
    hkpWorld* const self_ = world;
    hkpWorld* self = world;
    void* result;
    Struct_140b599e0_v* v = (Struct_140b599e0_v*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b599e0_cur* cur = (Struct_140b599e0_cur*)v->timerCursor;
    if ((unsigned long long)cur < v->timerEnd) {
        cur->label = str_TtworldCastRayCollector;
        unsigned long long t = __rdtsc();
        cur->timeStamp = t;
        v->timerCursor = (unsigned long long)&cur->unk10;
    }
    hkpTreeWorldManager* obj = self_->kdTreeManager;
    if (obj && (*(unsigned char (**)(void*))(*(char**)obj + 0x20))(obj)) {
        hkpTreeWorldManager* o = self_->kdTreeManager;
        (*(void (**)(void*, void*, void*, void*))(*(char**)o + 0x30))(o, input, self_->collisionFilter, collector);
    } else {
        RayCasterLocal c;
        c.vt = (void**)hkpWorldRayCaster_vftable;
        c.f50 = 0;
        c.f58 = 0;
        hkpWorldRayCaster_castRay(&c, self_->broadPhase, input, self_->collisionFilter, 0, collector);
    }
    Struct_140b599e0_v2* monitorStream = (Struct_140b599e0_v2*)TlsGetValue(hkMonitorStream_m_instance);
    result = monitorStream;
    Struct_140b599e0_cur2* cur2 = (Struct_140b599e0_cur2*)monitorStream->timerCursor;
    if ((unsigned long long)cur2 < monitorStream->timerEnd) {
        cur2->label = str_Et;
        unsigned long long t2 = __rdtsc();
        result = (void*)t2;
        cur2->timeStamp = t2;
        monitorStream->timerCursor = (unsigned long long)&cur2->unk10;
    }
    return result;
}
