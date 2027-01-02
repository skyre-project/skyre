// name: hkpBvAgent::staticGetPenetrations  // src: HAVOK_SDK (similar code, object vote 0.788; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpBvAgent::staticGetPenetrations(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdBodyPairCollector &))
// sub_140c7b0a0: push profiler tags around a vtable dispatch on a3 (Havok-style scope markers).
#include "types/hkpShape.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkpCollisionInput.h"
#include "types/hkpAllCdBodyPairTempCollector.h"
#include "types/hkpCdBody.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c7b0a0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c7b0a0_v9 {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* splitName;                        // 10  src: GUESS (medium)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c7b0a0_v9) == 0x20, "Struct_140c7b0a0_v9 layout");
}

namespace {
// Struct_140c7b0a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7b0a0_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140c7b0a0_a1) == 0x18, "Struct_140c7b0a0_a1 layout");
}

namespace {
// Struct_140c7b0a0_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c7b0a0_v12 {
    unsigned char _pad_0[0x20];
    void* boundingShape;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    void* childShape;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c7b0a0_v12) == 0x38, "Struct_140c7b0a0_v12 layout");
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_141a19cd8[];
extern "C" char DAT_141a19ce8[];
extern "C" char DAT_141a19cf8[];
extern "C" char str_1419ba240[];
extern "C" char vtbl_141a19bb0[];

namespace {
struct Ctx {
    void* node;
    unsigned int flags;
    unsigned int pad;
    void* f10;
    void* f18;
};
struct Out {
    void* vt;
    unsigned char done;
};
typedef void(__fastcall* FnT)(void*, void*, void*, void*);
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140c7b0a0(hkpCdBody* bodyA /* src: GUESS (medium) */, hkpCdBody* bodyB /* src: GUESS (medium) */, hkpCollisionInput* input /* src: GUESS (medium) */, hkpAllCdBodyPairTempCollector* collector /* src: GUESS (medium) */) {
    hkMonitorStream* tv = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140c7b0a0_v9* monitorRec = (Struct_140c7b0a0_v9*)(*(unsigned long long*)&tv->end);
    if ((unsigned long long)monitorRec < (*(unsigned long long*)&tv->capacityMinusPadding)) {
        monitorRec->label = str_LthkpBvAgent;
        monitorRec->splitName = str_StcheckBvShape;
        monitorRec->timeStamp = __rdtsc();
        (*(unsigned long long*)&tv->end) = (unsigned long long)&monitorRec->unk18;
    }
    char* v11 = (char*)input->dispatcher;
    Struct_140c7b0a0_v12* bodyShape = (Struct_140c7b0a0_v12*)bodyA->shape;
    Ctx ctx;
    ctx.f10 = bodyA->motion;
    ctx.f18 = bodyA;
    ctx.node = bodyShape->boundingShape;
    ctx.flags = 0xFFFFFFFFu;
    hkpShape* otherShape = bodyB->shape;
    long long otherType = *(int*)&otherShape->type;
    long long idx = (*(int*)&((hkpShape*)ctx.node)->type);
    unsigned char k = *(unsigned char*)(v11 + idx * 0x20 + otherType + 0x2b0);
    Out out;
    out.vt = vtbl_141a19bb0;
    out.done = 0;
    (*(FnT*)(v11 + k * 0x28 + 0xab8))(&ctx, bodyB, input, &out);
    if (out.done) {
        hkMonitorStream* tv2 = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
        hkMonitorStream__TimerCommand* childRec = (hkMonitorStream__TimerCommand*)tv2->end;
        if ((unsigned long long)childRec < ((unsigned long long)tv2->capacityMinusPadding)) {
            (*(void **)&childRec->name) = str_Stchild;
            childRec->timeStamp = __rdtsc();
            tv2->end = (char *)(unsigned long long)&childRec->next;
        }
        char* dispatcherB = (char*)input->dispatcher;
        ctx.node = bodyShape->childShape;
        ctx.flags = 0;
        long long idx2 = (*(int*)&((hkpShape*)ctx.node)->type);
        unsigned char k2 = *(unsigned char*)(dispatcherB + idx2 * 0x20 + otherType + 0x2b0);
        (*(FnT*)(dispatcherB + k2 * 0x28 + 0xab8))(&ctx, bodyB, input, collector);
    }
    hkMonitorStream* tv3 = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* endRec = (hkMonitorStream__TimerCommand*)tv3->end;
    if ((unsigned long long)endRec < ((unsigned long long)tv3->capacityMinusPadding)) {
        (*(void **)&endRec->name) = str_lt;
        endRec->timeStamp = __rdtsc();
        tv3->end = (char *)(unsigned long long)&endRec->next;
    }
}
