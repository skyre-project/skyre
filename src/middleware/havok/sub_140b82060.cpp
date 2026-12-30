// name: hkpCollisionCallbackUtil::constraintRemovedCallback  // src: HAVOK_SDK (slot of the vtable at +32 of hkpCollisionCallbackUtil; the class has there hkpCollisionCallbackUtil::constraintRemovedCallback there (same slot count); `this` is the subobject at that offset)
// locals: src: GUESS (confidence: medium) (named from their use)
// TtCollLfUtil trace-record emit with conditional collision-handling dispatch (sub_140b82060).
#include "types/hkpCollisionCallbackUtil.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b82060_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b82060_v13 {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b82060_v13) == 0x18, "Struct_140b82060_v13 layout");
}

namespace {
// Struct_140b82060_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b82060_v5 {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b82060_v5) == 0x18, "Struct_140b82060_v5 layout");
}

namespace {
// Struct_140b82060_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b82060_v9 {
    unsigned char _pad_0[0x10];
    void* world;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b82060_v9) == 0x18, "Struct_140b82060_v9 layout");
}

namespace {
// Struct_140b82060_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b82060_Value {
    unsigned char _pad_0[0x8];
    void* timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b82060_Value) == 0x20, "Struct_140b82060_Value layout");
}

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

namespace {
// Struct_140b82060_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b82060_r {
    unsigned char _pad_0[0x8];
    void* monitorEntry;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b82060_r) == 0x20, "Struct_140b82060_r layout");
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
    Struct_140b82060_Value* Value = (Struct_140b82060_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b82060_v5* unk08 = (Struct_140b82060_v5*)Value->timerCursor;
    unsigned long long shapeKey;
    if ((char*)unk08 < (char*)Value->timerEnd) {
        unk08->label = str_TtCollLfUtil;
        unsigned long long t = __rdtsc();
        shapeKey = t & 0xFFFFFFFF00000000ULL;
        unk08->timeStamp = t;
        Value->timerCursor = &unk08->unk10;
    }
    char* unk18 = (char*)constraint->constraintData;
    if ((*(unsigned (**)(void*, unsigned long long, void*))(*(char**)unk18 + 0x58))(unk18, shapeKey, Value) == 0xB) {
        char* breakableData = sub_140b8d220(unk18);
        Struct_140b82060_v9* entity = (Struct_140b82060_v9*)constraint->entityA;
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
    Struct_140b82060_r* r = (Struct_140b82060_r*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b82060_v13* monitorEntry = (Struct_140b82060_v13*)r->monitorEntry;
    void* result = r;
    if ((char*)monitorEntry < (char*)r->timerEnd) {
        monitorEntry->label = str_Et;
        unsigned long long t = __rdtsc();
        monitorEntry->timeStamp = t;
        r->monitorEntry = &monitorEntry->unk10;
        result = (void*)t;
    }
    return result;
}
