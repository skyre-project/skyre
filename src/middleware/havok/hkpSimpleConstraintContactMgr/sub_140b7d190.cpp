// name: hkpSimpleConstraintContactMgr::hkpSimpleConstraintContactMgr  // src: HAVOK_SDK (between matched neighbours of the same object 0.671, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkpSimpleConstraintContactMgr::hkpSimpleConstraintContactMgr(hkpWorld *,hkpRigidBody *,hkpRigidBody *))
// sub_140b7d190: hkpSimpleConstraintContactMgr-style init; stores fmax of two shorts<<16 into [a1->0x68]+0x18.
#include "types/hkpCollisionDispatcher.h"
#include "types/hkpSimpleConstraintContactMgr.h"
#include "types/hkpWorld.h"
#include "types/hkpRigidBody.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140b7d190_p_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b7d190_p_h {
    unsigned char _pad_0[0x26E0];
    unsigned char unk26E0[0x8];  // 26E0
};
}

namespace {
// Struct_140b7d190_p_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b7d190_p_el {
    signed char unk00;                  // 00
    unsigned char _pad_1[0x1];          // 01
};
}

namespace {
// Struct_140b7d190_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b7d190_base_el {
    unsigned short unk00;               // 00
    unsigned char _pad_2[0x3E];         // 02
};
}

namespace {
// Struct_140b7d190_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7d190_t {
    unsigned char _pad_0[0x18];
    short unk18;  // 18
};
static_assert(sizeof(Struct_140b7d190_t) == 0x1A, "Struct_140b7d190_t layout");
}

extern "C" char DAT_1419f6168[];
extern "C" void hkpSimpleContactConstraintData_ctor(void* a, void* b, hkpRigidBody*, hkpRigidBody*);  // 140b8d230
extern "C" void hkpConstraintInstance_ctor_63980(void* a, int b);  // 140b63980
extern "C" void sub_140b641a0(char* a, char* b);

extern "C" hkpSimpleConstraintContactMgr* sub_140b7d190(hkpSimpleConstraintContactMgr* a1, hkpWorld* a2, hkpRigidBody* a3, hkpRigidBody* a4) {
    *(int*)&a1->memSizeAndFlags = 0x1ffff;
    *(void**)a1 = hkpSimpleConstraintContactMgr_vftable;
    a1->type = 0;
    hkpSimpleContactConstraintData_ctor(&a1->contactConstraintData, &a1->constraint, a3, a4);
    hkpConstraintInstance_ctor_63980(&a1->constraint, 1);
    a1->constraint.data = &a1->contactConstraintData;
    *(char**)((char*)a1 + offsetof(hkpSimpleConstraintContactMgr, constraint.entities[0])) = (char*)a3;
    *(char**)((char*)a1 + offsetof(hkpSimpleConstraintContactMgr, constraint.entities[1])) = (char*)a4;
    a1->constraint.uid = -1;
    a1->world = a2;
    *(int*)&a1->reservedContactPoints = 0;
    a1->contactConstraintData.memSizeAndFlags = 0;
    a1->constraint.memSizeAndFlags = 0;
    char* base = (char*)a2->collisionDispatcher;
    long long x = (long long)(signed char)a3->collidable.broadPhaseHandle.objectQualityType;
    long long y = (long long)(signed char)a4->collidable.broadPhaseHandle.objectQualityType;
    char* p = base + y;
    long long v = ((Struct_140b7d190_p_el*)((Struct_140b7d190_p_h*)p)->unk26E0)[(x + x * 4)].unk00;
    unsigned short w = ((Struct_140b7d190_base_el*)&((hkpCollisionDispatcher*)base)->collisionQualityInfo[0].constraintPriority)[v].unk00;
    sub_140b641a0((char*)&a1->constraint, (char*)(uintptr_t)w);
    union {
        int i;
        float f;
    } u0, u1, u2;
    u0.i = (int)(*(clib::hkpMaterial*)&a4->material).rollingFrictionMultiplier._value << 16;
    u1.i = (int)(*(clib::hkpMaterial*)&a3->material).rollingFrictionMultiplier._value << 16;
    u2.f = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(u0.f), _mm_set_ss(u1.f)));
    Struct_140b7d190_t* t = (Struct_140b7d190_t*)*(char**)&a1->contactConstraintData.atom;
    t->unk18 = u2.i >> 16;
    return a1;
}
