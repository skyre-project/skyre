// CombatMagicItemData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatMagicItemData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatMagicItemData.cpp.
#include "types/Struct_140832b20.h"
#include "types/MagicItem.h"
#include "types/NiRefObject.h"
#include "types/CombatMagicItemData.h"
#include <intrin.h>
#include <windows.h>

namespace {
// Struct_add_ref_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_add_ref_a0 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
namespace {
struct Handle {
    unsigned id;
    char* p;
};  // src: GUESS (low) (handle layout: id plus cached pointer)

__forceinline void add_ref(char* obj /* src: GUESS (high) (object whose refcount at +0x28 is bumped) */) {
    _InterlockedIncrement((volatile long*)&((Struct_add_ref_a0*)obj)->unk28[0]);
}

__forceinline void release_ref(char* obj /* src: GUESS (high) (object whose slot at +0x20 is released) */) {
    char* p = (char*)&((Struct_add_ref_a0*)obj)->unk20[0];  // src: GUESS (medium) (refcount block inside obj)
    if ((_InterlockedDecrement((volatile long*)&((NiRefObject*)p)->_refCount) & 0x3FF) == 0)
        ((NiRefObject*)p)->DeleteThis();
}

struct RefGuard {
    char* p;  // src: GUESS (medium) (guarded object, released on scope exit)
    RefGuard(char* x /* src: GUESS (medium) (object to guard) */) : p(x) {}
    ~RefGuard() {
        if (p) release_ref(p);
    }
};
}

// sub_140832b20  name: CombatMagicItemData::GatherData  // src: FO4_PDB (CombatMagicItemData::GatherData, tufill sim 0.79)
// locals: src: GUESS (confidence: medium) (named from their use)
bool CombatMagicItemData::GatherData() {
    SKD_FN(140832b20);
    Struct_140832b20* s = (Struct_140832b20 *)this->combatController;  // src: GUESS (low) (sub-object at unk18)
    Handle attackerHandle;  // src: GUESS (low) (handle pair for first slot)
    if (s->cacheCount) {
        attackerHandle.p = (char*)s->unkD0;
        attackerHandle.id = 0;
    } else {
        attackerHandle.id = s->unk28;
        attackerHandle.p = 0;
    }
    char* res1 = 0;  // src: GUESS (low) (object resolved from handle attackerHandle)
    if (attackerHandle.id)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&attackerHandle.id, &res1);
    {
        RefGuard g1(res1);  // src: GUESS (medium) (scope guard releasing the old res1 reference)
        char* now = attackerHandle.id ? res1 : attackerHandle.p;
        char* cur = (char*)this->attacker;  // src: GUESS (medium) (previous value of slot unk20)
        if (cur != now) {
            if (now)
                add_ref(now);
            this->attacker = (Actor*)now;
            if (cur)
                release_ref(cur);
        }
    }

    s = (Struct_140832b20 *)this->combatController;
    Handle targetHandle;  // src: GUESS (low) (handle pair for second slot)
    if (s->cacheCount) {
        targetHandle.p = (char*)s->unkD8;
        targetHandle.id = 0;
    } else {
        targetHandle.id = s->unk2C;
        targetHandle.p = 0;
    }
    char* res2 = 0;  // src: GUESS (low) (object resolved from handle targetHandle)
    if (targetHandle.id)
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&targetHandle.id, &res2);
    {
        RefGuard g2(res2);  // src: GUESS (medium) (scope guard releasing the old res2 reference)
        char* cur = (char*)this->target;  // src: GUESS (medium) (previous value of slot unk28)
        char* now = targetHandle.id ? res2 : targetHandle.p;
        if (cur != now) {
            if (now)
                add_ref(now);
            *(char**)&this->target = now;
            if (cur)
                release_ref(cur);
        }
    }

    this->magic->Traverse((MagicItemDataCollector*)this);

    char* cur = (char*)this->attacker;  // src: GUESS (medium) (slot unk20 cleared below)
    if (cur) {
        this->attacker = nullptr;
        release_ref(cur);
    }
    cur = (char*)this->target;
    if (cur) {
        this->target = nullptr;
        release_ref(cur);
    }
    return this->bestEffect != nullptr;
}
