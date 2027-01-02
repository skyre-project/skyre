// name: hkpSimpleConstraintContactMgr::fireCallbacksForEarliestToi  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x11 of hkpDynamicsContactMgr; Havok's name for it; CommonLib: FireCallbacksForEarliestToi)
#include "types/hkpSimpleConstraintContactMgr.h"
#include <windows.h>

namespace {
// Struct_140b7dbe0_v13: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b7dbe0_v13 {
    unsigned char _pad_0[0x10];
    void* world;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7dbe0_v13) == 0x18, "Struct_140b7dbe0_v13 layout");
}

namespace {
// Struct_140b7dbe0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7dbe0_v8 {
    unsigned char _pad_0[0x298];
    short contactListenerCount;  // 298  src: GUESS (low)
};
static_assert(sizeof(Struct_140b7dbe0_v8) == 0x29A, "Struct_140b7dbe0_v8 layout");
}

namespace {
// Struct_140b7dbe0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7dbe0_v9 {
    unsigned char _pad_0[0x298];
    short contactListenerCount;  // 298  src: GUESS (low)
};
static_assert(sizeof(Struct_140b7dbe0_v9) == 0x29A, "Struct_140b7dbe0_v9 layout");
}

namespace {
// Struct_140b7dbe0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b7dbe0_a3 {
    unsigned char _pad_0[0x10];
    long long entity;                    // 10  src: GUESS (low)
    long long secondEntity;                    // 18  src: GUESS (medium)
    unsigned char _pad_20[0x1B];
    char flags;  // 3B  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140b7dbe0_a3) == 0x40, "Struct_140b7dbe0_a3 layout");
}

extern "C" void hkpWorldCallbackUtil_fireContactPointCallback(void* obj, void* ctx);  // 140b6b0a0
extern "C" void hkpEntityCallbackUtil_fireContactPointCallbackInternal(void* obj, void* ctx);  // 140b68940

namespace {
struct Frame {
    int tag;
    char p0[4];
    long long v13;
    long long v14;
    long long v15;
    int v16;
    char p1[4];
    long long v17;
    long long v18;
    short v19;
    char v20;
    char p2[5];
    long long v21;
    long long v22;
    long long v23;
    long long v24;
    long long v25;
};
}

extern "C" bool* sub_140b7dbe0(hkpSimpleConstraintContactMgr* self, bool* out /* src: GUESS (medium) */, Struct_140b7dbe0_a3* toiEvent /* src: GUESS (medium) */, __int64 a4) {
    Frame f;
    f.tag = 2;
    f.v14 = toiEvent->secondEntity;
    f.v15 = (__int64)self;
    f.v13 = toiEvent->entity;
    f.v16 = 0;
    f.v17 = (__int64)toiEvent + 0x70;
    f.v18 = (__int64)toiEvent + 0x28;
    f.v19 = 0;
    f.v20 = 0;
    f.v21 = (__int64)toiEvent + 4;
    f.v23 = (__int64)toiEvent + 0x48;
    f.v22 = a4;
    f.v24 = 0;
    f.v25 = 0;
    hkpWorldCallbackUtil_fireContactPointCallback(((Struct_140b7dbe0_v13*)f.v13)->world, &f);
    Struct_140b7dbe0_v8* entity = (Struct_140b7dbe0_v8*)toiEvent->entity;
    f.tag = 0;
    if (entity->contactListenerCount)
        hkpEntityCallbackUtil_fireContactPointCallbackInternal((void*)entity, &f);
    Struct_140b7dbe0_v9* unk18 = (Struct_140b7dbe0_v9*)toiEvent->secondEntity;
    f.tag = 1;
    if (unk18->contactListenerCount)
        hkpEntityCallbackUtil_fireContactPointCallbackInternal((void*)unk18, &f);
    short* constraintModifiers = (short*)self->constraint.constraintModifiers;
    *out = (!constraintModifiers || *constraintModifiers != 0x1E) && (toiEvent->flags & 8) == 0;
    return out;
}
