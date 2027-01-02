// name: hkpCollisionCallbackUtil::constraintRemovedCallback  // src: HAVOK_SDK (slot of the vtable at +32 of hkpCollisionCallbackUtil; the class has there hkpCollisionCallbackUtil::constraintRemovedCallback there (same slot count); `this` is the subobject at that offset)
// locals: src: GUESS (confidence: medium) (named from their use)
// TtCollLfUtil trace-record emit with conditional collision-handling dispatch (sub_140b82060).
#include "types/hkpCollisionCallbackUtil.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkpEntity.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b82060_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b82060_a2 {
    unsigned char _pad_0[0x18];
    void* constraintData;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* entityA;                        // 28  src: GUESS (medium)
    void* entityB;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b82060_a2) == 0x38, "Struct_140b82060_a2 layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419f6438[];
extern "C" char DAT_1419c09c0[];
extern "C" char* sub_140b8d220(char* a);
extern "C" void hkpWorldCallbackUtil_fireContactConstraintRemovedCallback(void*, void*);  // 140b6b360
extern "C" void hkpEntityCallbackUtil_fireContactConstraintRemovedCallback(void*, void*);  // 140b687d0

namespace {
struct Ev {
    int tag;
    int pad;
    void* v9;
    void* v10;
    void* v8;
};
}

extern "C" void* sub_140b82060(hkpCollisionCallbackUtil* self /* src: LE_MAP */, Struct_140b82060_a2* constraint) {
    hkMonitorStream* Value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* unk08 = (hkMonitorStream__TimerCommand*)Value->end;
    unsigned long long shapeKey;
    if ((char*)unk08 < (char*)Value->capacityMinusPadding) {
        unk08->name = (const char *)str_TtCollLfUtil;
        unsigned long long t = __rdtsc();
        shapeKey = t & 0xFFFFFFFF00000000ULL;
        unk08->timeStamp = t;
        Value->end = (char *)&unk08->next;
    }
    char* unk18 = (char*)constraint->constraintData;
    if ((*(unsigned (**)(void*, unsigned long long, void*))(*(char**)unk18 + 0x58))(unk18, shapeKey, Value) == 0xB) {
        char* breakableData = sub_140b8d220(unk18);
        hkpEntity* entity = (hkpEntity*)constraint->entityA;
        char* unk30 = (char*)constraint->entityB;
        Ev ev;
        ev.tag = 2;
        ev.v8 = breakableData;
        ev.v9 = entity;
        ev.v10 = unk30;
        hkpWorldCallbackUtil_fireContactConstraintRemovedCallback(entity->world, &ev);
        ev.tag = 0;
        hkpEntityCallbackUtil_fireContactConstraintRemovedCallback(entity, &ev);
        ev.tag = 1;
        hkpEntityCallbackUtil_fireContactConstraintRemovedCallback(unk30, &ev);
    }
    hkMonitorStream* r = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    hkMonitorStream__TimerCommand* monitorEntry = (hkMonitorStream__TimerCommand*)r->end;
    void* result = r;
    if ((char*)monitorEntry < (char*)r->capacityMinusPadding) {
        monitorEntry->name = (const char *)str_Et;
        unsigned long long t = __rdtsc();
        monitorEntry->timeStamp = t;
        r->end = (char *)&monitorEntry->next;
        result = (void*)t;
    }
    return result;
}
