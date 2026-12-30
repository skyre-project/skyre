// name: hkpBvAgent::linearCast  // src: HAVOK_SDK (vtable slot 0x5 of hkpBvAgent, declared by hkpCollisionAgent: void linearCast(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpLinearCastCollisionInput* input, hkpCdPointCollector* castCollector, hkpCdPointCollector* startCollector))
// locals: src: GUESS (confidence: medium) (named from their use)
// TLS-traced hkp closest-contact collector dispatch (sub_140c7a700)
#include "types/hkpCollisionDispatcher.h"
#include "types/hkpShape.h"
#include "types/hkpCdPointCollector.h"
#include "types/hkpCollisionAgent.h"
#include "types/hkpLinearCastCollisionInput.h"
#include "types/hkpCdBody.h"
#include "types/hkpBvAgent.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c7a700_p19: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7a700_p19 {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c7a700_p19) == 0x1C, "Struct_140c7a700_p19 layout");
}

namespace {
// Struct_140c7a700_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7a700_v16 {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int childTimeStamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c7a700_v16) == 0x18, "Struct_140c7a700_v16 layout");
}

namespace {
// Struct_140c7a700_v24: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7a700_v24 {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c7a700_v24) == 0x18, "Struct_140c7a700_v24 layout");
}

namespace {
// Struct_140c7a700_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7a700_Value {
    unsigned char _pad_0[0x8];
    void* timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c7a700_Value) == 0x20, "Struct_140c7a700_Value layout");
}

namespace {
// Struct_140c7a700_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7a700_v11 {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* splitName;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c7a700_v11) == 0x18, "Struct_140c7a700_v11 layout");
}

namespace {
// Struct_140c7a700_v13: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7a700_v13 {
    unsigned char _pad_0[0x20];
    void* hit;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    Struct_140c7a700_p19* childShape;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140c7a700_v13) == 0x38, "Struct_140c7a700_v13 layout");
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_141a19bd0[];

namespace {
struct Ctx {
    void* hit;
    unsigned int m8;
    unsigned int pad;
    void* x10;
    void* x18;
};
// hkpSimpleClosestContactCollector (vtbl_141a19bd0) is 0x40 bytes and 16-aligned (retail [rsp+0x50] .. +0x90): +8 early-out
// distance, +0x10 hasHit, +0x20 hkContactPoint; addCdPoint sub_140cc3a50 reads +0x3C and stores +0x20 / +0x30 with movaps.
// 2026-11-17: this struct was 0x18 bytes here, so a hit overwrote the locals after it (the bv shape pointer -> a garbage
// child shape 0x800000003423501d -> c0000005 in sub_140c81030 during a cell load, player.moveto 001018fa).
struct alignas(16) Coll {
    void** vt;
    int f8;
    int pad;
    char b;
    char pad11[15];
    float pos[4];
    float normal[3];
    int f3c;
};
static_assert(sizeof(Coll) == 0x40, "hkpSimpleClosestContactCollector");
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140c7a700(hkpBvAgent* self, hkpCdBody* bodyA, hkpCdBody* bodyB /* src: LE_MAP */, hkpLinearCastCollisionInput* input, hkpCdPointCollector* collector /* src: LE_MAP */, hkpCdPointCollector* startCollector /* src: LE_MAP */) {
    Struct_140c7a700_Value* Value = (Struct_140c7a700_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c7a700_v11* unk08 = (Struct_140c7a700_v11*)Value->timerCursor;
    if ((unsigned long long)unk08 < (unsigned long long)Value->timerEnd) {
        unk08->label = "LthkpBvAgent";
        unk08->splitName = "StcheckBvShape";
        unsigned long long timeStamp = __rdtsc();
        unk08->timeStamp = timeStamp;
        Value->timerCursor = (void*)((unsigned long long)unk08 + 0x18);
    }
    Struct_140c7a700_v13* shape = (Struct_140c7a700_v13*)bodyA->shape;
    hkpCollisionAgent* boundingVolumeAgent = self->boundingVolumeAgent;
    Ctx ctx;
    ctx.x10 = bodyA->motion;
    ctx.x18 = bodyA;
    ctx.hit = shape->hit;
    ctx.m8 = 0xFFFFFFFFu;
    Coll c;
    c.vt = (void**)hkpSimpleClosestContactCollector_vftable;
    c.f3c = 0x7F7FFFEE;  // retail +0xb8 mov dword [rsp+0x8c] = the contact point's distance (collector +0x3C)
    c.f8 = 0x7F7FFFEE;
    c.b = 0;
    boundingVolumeAgent->linearCast((hkpCdBody*)&ctx, bodyB, input, (hkpCdPointCollector*)&c, (hkpCdPointCollector*)&c);
    if (c.b) {
        Struct_140c7a700_Value* monitorStream = (Struct_140c7a700_Value*)TlsGetValue(hkMonitorStream_m_instance);
        Struct_140c7a700_v16* timerCommand = (Struct_140c7a700_v16*)monitorStream->timerCursor;
        if ((unsigned long long)timerCommand < (unsigned long long)monitorStream->timerEnd) {
            timerCommand->label = "Stchild";
            unsigned long long childTimeStamp = __rdtsc();
            timerCommand->childTimeStamp = childTimeStamp;
            monitorStream->timerCursor = &timerCommand->unk10;
        }
        Struct_140c7a700_p19* childShape = shape->childShape;
        ctx.hit = childShape;
        ctx.m8 = 0;
        if (self->childAgent == nullptr) {
            hkpCollisionDispatcher* dispatcher = input->dispatcher;
            char* unk6B0 = (char*)&dispatcher->agent2TypesPred;
            if (!input->createPredictiveAgents)
                unk6B0 = (char*)&dispatcher->agent2Types;
            unsigned char idx = *(unsigned char*)(unk6B0 + (long long)((int)bodyB->shape->type) + 0x20LL * childShape->shapeType);
            *(void**)&self->childAgent = (*(void* (**)(void*, void*, void*, void*))((char*)dispatcher + 0x28LL * idx + 0xAB0))(&ctx, bodyB, input, self->contactMgr);
        }
        hkpCollisionAgent* obj4 = self->childAgent;
        obj4->linearCast((hkpCdBody*)&ctx, bodyB, input, collector, startCollector);
    }
    Struct_140c7a700_Value* result = (Struct_140c7a700_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c7a700_Value* savedResult = result;
    Struct_140c7a700_v24* endCommand = (Struct_140c7a700_v24*)result->timerCursor;
    if ((unsigned long long)endCommand < (unsigned long long)result->timerEnd) {
        endCommand->label = "lt";
        unsigned long long t = __rdtsc();
        endCommand->timeStamp = t;
        savedResult->timerCursor = &endCommand->unk10;
        result = (Struct_140c7a700_Value*)t;
    }
    return result;
}
