// name: hkpCollisionCallbackUtil::constraintAddedCallback  // src: HAVOK_SDK (slot of the vtable at +32 of hkpCollisionCallbackUtil; the class has there hkpCollisionCallbackUtil::constraintAddedCallback there (same slot count); `this` is the subobject at that offset)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b81f60: TLS trace-stamp wrapper around a virtual-check / coll-util call sequence.
#include "types/hkpCollisionCallbackUtil.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b81f60_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b81f60_v9 {
    unsigned char _pad_0[0x10];
    void* world;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b81f60_v9) == 0x18, "Struct_140b81f60_v9 layout");
}

namespace {
// Struct_140b81f60_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b81f60_c {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b81f60_c) == 0x18, "Struct_140b81f60_c layout");
}

namespace {
// Struct_140b81f60_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b81f60_cur {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b81f60_cur) == 0x18, "Struct_140b81f60_cur layout");
}

namespace {
// Struct_140b81f60_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b81f60_Value {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b81f60_Value) == 0x20, "Struct_140b81f60_Value layout");
}

namespace {
// Struct_140b81f60_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b81f60_a2 {
    unsigned char _pad_0[0x18];
    unsigned long long constraintData;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned long long entityA;           // 28  src: GUESS (medium)
    unsigned long long entityB;           // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b81f60_a2) == 0x38, "Struct_140b81f60_a2 layout");
}

namespace {
// Struct_140b81f60_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b81f60_v12 {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b81f60_v12) == 0x20, "Struct_140b81f60_v12 layout");
}

extern "C" char* sub_140b8d220(char* a);
extern "C" void hkpWorldCallbackUtil_fireContactConstraintAddedCallback(void* a, void* b);  // 140b6b200
extern "C" void hkpEntityCallbackUtil_fireContactConstraintAddedCallback(void* a, void* b);  // 140b68660
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419f6428[];
extern "C" char DAT_1419c09c0[];

namespace {
struct CallLoc {
    int tag;
    char* p1;
    char* p2;
    char* p3;
};
}

extern "C" void* sub_140b81f60(hkpCollisionCallbackUtil* self /* src: LE_MAP */, Struct_140b81f60_a2* constraint) {
    unsigned long long shapeKey = 0;
    Struct_140b81f60_Value* Value = (Struct_140b81f60_Value*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b81f60_cur* cur = (Struct_140b81f60_cur*)Value->timerCursor;
    if ((unsigned long long)cur < Value->timerEnd) {
        cur->label = str_TtCollLtUtil;
        unsigned long long t = __rdtsc();
        shapeKey = (t >> 32) << 32;
        cur->timeStamp = t;
        Value->timerCursor = (unsigned long long)&cur->unk10;
    }
    char* unk18 = (char*)constraint->constraintData;
    if ((*(unsigned (**)(void*, unsigned long long, void*))(*(char**)unk18 + 0x58))(unk18, shapeKey, Value) == 0xB) {
        char* breakableData = sub_140b8d220(unk18);
        Struct_140b81f60_v9* entity = (Struct_140b81f60_v9*)constraint->entityA;
        char* unk30 = (char*)constraint->entityB;
        CallLoc L;
        L.tag = 2;
        L.p3 = breakableData;
        L.p1 = (char*)entity;
        L.p2 = unk30;
        hkpWorldCallbackUtil_fireContactConstraintAddedCallback(entity->world, &L);
        L.tag = 0;
        hkpEntityCallbackUtil_fireContactConstraintAddedCallback(entity, &L);
        L.tag = 1;
        hkpEntityCallbackUtil_fireContactConstraintAddedCallback(unk30, &L);
    }
    void* r = TlsGetValue(hkMonitorStream_m_instance);
    Struct_140b81f60_v12* savedR = (Struct_140b81f60_v12*)r;
    Struct_140b81f60_c* c = (Struct_140b81f60_c*)savedR->timerCursor;
    if ((unsigned long long)c < savedR->timerEnd) {
        c->label = str_Et;
        unsigned long long t = __rdtsc();
        c->timeStamp = t;
        savedR->timerCursor = (unsigned long long)&c->unk10;
        r = (void*)t;
    }
    return r;
}
