// name: hkpShapeCollectionAgent::staticGetClosestPoints  // src: HAVOK_SDK (called from a matched function 0.715; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpShapeCollectionAgent::staticGetClosestPoints(hkpCdBody const &,hkpCdBody const &,hkpCollisionInput const &,hkpCdPointCollector &))
// locals: src: GUESS (confidence: medium) (named from their use)
// TtShapeCollection TLS-tagged visitor: iterate v12 indices, dispatch matching entries through a3's vtable table.
#include "types/hkpShape.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkpCdPointCollector.h"
#include "types/hkpCollisionInput.h"
#include "types/hkpCdBody.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c8dc00_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8dc00_v13 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_140c8dc00_v13) == 0x1C, "Struct_140c8dc00_v13 layout");
}

namespace {
// Struct_140c8dc00_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8dc00_a1 {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_140c8dc00_a1) == 0x18, "Struct_140c8dc00_a1 layout");
}

namespace {
// Struct_140c8dc00_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c8dc00_a3 {
    long long unk00;  // 00
    unsigned char _pad_8[0x10];
    long long unk18;  // 18
};
static_assert(sizeof(Struct_140c8dc00_a3) == 0x20, "Struct_140c8dc00_a3 layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_141a1af50[];
extern "C" char DAT_1419c09c0[];

extern "C" unsigned long long* sub_140c8dc00(hkpCdBody* bodyA, hkpCdBody* bodyB, hkpCollisionInput* input, hkpCdPointCollector* collector) {
    hkMonitorStream* Value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    unsigned long long timeStampHigh = 0;
    hkMonitorStream__TimerCommand* unk08 = (hkMonitorStream__TimerCommand*)Value->end;
    if ((unsigned long long)unk08 < ((unsigned long long)Value->capacityMinusPadding)) {
        unk08->name = "TtShapeCollection";
        unsigned long long timeStamp = __rdtsc();
        timeStampHigh = (timeStamp >> 32) << 32;
        unk08->timeStamp = timeStamp;
        Value->end = (char *)(unsigned long long)&unk08->next;
    }
    void** container = (void**)(*(void* (**)(void*, unsigned long long, void*))(*(char**)bodyA->shape + 0x20))(bodyA->shape, timeStampHigh, Value);
    long long reloadedMotion = (long long)bodyA->motion;
    hkpShape* shape = bodyB->shape;
    long long* shapeCollectionAgent = (long long*)bodyA;
    long long type = (int)shape->type;
    unsigned int i = (*(unsigned int (**)(void*))((char*)*container + 0x10))(container);
    char dispatchResult;
    unsigned char shapeBuffer[512];
    while (i != 0xFFFFFFFF) {
        char* o = (char*)input->filter + 0x18;
        char* r = (char*)(*(void* (**)(void*, void*, void*, void*, void*, void*, unsigned int))(*(char**)o + 8))(o, &dispatchResult, input, bodyB, bodyA, container, i);
        if (*r) {
            hkpShape* childShape = (hkpShape*)(*(void* (**)(void*, unsigned int, unsigned char*))((char*)*container + 0x28))(container, i, shapeBuffer);
            // retail: ONE 0x20-byte cd-body record at rsp+0x40 {+0 child shape, +8 key, +0x10 a1[2], +0x18 a1 (parent)};
            // previously only +0x00/+0x08 were in the object.
            struct {
                long long p;
                unsigned int i;
                unsigned int pad;
                long long motion;
                long long* parent;
            } rec;
            rec.motion = reloadedMotion;
            rec.parent = shapeCollectionAgent;
            rec.p = (long long)childShape;
            rec.i = i;
            long long dispatcher = (long long)input->dispatcher;
            (*(void (**)(long long*, long long*, long long*, long long))(dispatcher + 0x28 * *(unsigned char*)(type + 0x20 * ((int)childShape->type) + dispatcher + 0x2b0) + 0xac0))((long long*)&rec, (long long*)bodyB, (long long*)input, (long long)collector);
        }
        i = (*(unsigned int (**)(void*, unsigned int))((char*)*container + 0x18))(container, i);
    }
    hkMonitorStream* result = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream* monitorStream = result;
    hkMonitorStream__TimerCommand* timerCommand = (hkMonitorStream__TimerCommand*)result->end;
    if ((unsigned long long)timerCommand < ((unsigned long long)result->capacityMinusPadding)) {
        timerCommand->name = str_Et;
        result = (hkMonitorStream*)__rdtsc();
        timerCommand->timeStamp = (unsigned int)(unsigned long long)result;
        monitorStream->end = (char *)(unsigned long long)&timerCommand->next;
    }
    return (unsigned long long*)result;
}
