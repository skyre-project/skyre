// CombatInventoryItemShout: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatInventoryItemShout.h
#include "types/TESObjectREFR.h"
#include "types/NiRefObject.h"
#include "types/Actor.h"
#include "types/CombatController.h"
#include "types/TESShout.h"
#include "types/CombatInventoryItem.h"
#include <intrin.h>
#include "types/CombatInventoryItemShout.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14082ef90_itemBase_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14082ef90_itemBase_h {
    unsigned char _pad_0[0x68];
    unsigned char variations[0x8];  // 68  src: GUESS (medium)
};
}
struct Actor;
extern "C" int TESShout_GetHighestVariation(TESShout* p);  // 140387e20
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" float Actor_GetVoiceRecoveryTime(Actor* a);  // 1406d92b0
extern "C" char DAT_1420a3358[];
namespace {
struct RefRelease {
    char* p;
    __forceinline ~RefRelease() {
        if (p) {
            volatile long* rc = (volatile long*)&((TESObjectREFR*)p)->_refCount;
            unsigned old = _InterlockedExchangeAdd(rc, -1);
            if (((old - 1) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
extern "C" unsigned int Actor_GetCurrentVoiceState(void* a);  // 1406d9250
namespace {
struct KeyPair {
    unsigned k;
    char* v;
};
struct RefGuard {
    char* p;
    ~RefGuard() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)&((TESObjectREFR*)p)->_refCount, -1);
            if (((unsigned)(old - 1) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
// sub_14083bc10: scalar deleting dtor for CII (runs sub_14082cd30; if flags&1, sized free of 0x50 bytes), returns self
struct CII;
extern "C" void CombatInventoryItem_dtor_2cd30(void* self);  // 14082cd30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" CII* CombatInventoryItemShout_dtor(CII* self, char flags);  // 14083bc10

// sub_14082ef90  name: CombatInventoryItemShout::GetMagic  // src: COMMONLIB (vtable slot 0x16: MagicItem* GetMagic() override)
// sub_14082ef90: return table[sub_140387e20(a1->+0x10)] qword at +0x68 (stride 0x18), or 0 if a1->+0x10 is null.
MagicItem* CombatInventoryItemShout::GetMagic() {
    SKD_FN(14082ef90);
    CombatInventoryItemShout* self = this;
    TESShout* itemBase = (TESShout*)(self->item);  // src: GUESS (medium)
    if (itemBase) {
        int index = TESShout_GetHighestVariation(itemBase);  // src: GUESS (medium)
        return (MagicItem*)(((void**)((Struct_14082ef90_itemBase_h*)itemBase)->variations)[((long long)index * 3)]);
    }
    return nullptr;
}

// sub_14082efd0  name: CombatInventoryItemShout::CheckShouldEquip  // src: COMMONLIB (vtable slot 0xf: bool CheckShouldEquip(CombatController* a_controller) override)
// sub_14082efd0: resolve an optional ref-counted handle held by a2, query a float via sub_1406d92b0,
// and return (DAT_1420a3358 >= result). The ref is released (refcount at +0x28, vfunc +8 on last ref).
unsigned int CombatInventoryItemShout::CheckShouldEquip(CombatController* controller /* src: GUESS (high) */) {
    SKD_FN(14082efd0);
    RefRelease handleRelease;  // src: GUESS (medium) releases the resolved ref on exit
    handleRelease.p = 0;
    unsigned handle;  // src: GUESS (medium) refcounted handle id or inline ref
    Actor* directRef;  // src: GUESS (medium) inline ref used when the handle is zero
    Actor* resolvedRef = 0;  // src: GUESS (medium) ref produced by BSPointerHandle::get
    Actor* target;  // src: GUESS (medium) ref to query for the float
    if (controller->cacheCount) {
        directRef = controller->cachedAttacker;
        handle = 0;
    } else {
        handle = controller->attackerHandle;
        directRef = 0;
    }
    if (handle) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle, &resolvedRef);
        handleRelease.p = (char*)resolvedRef;
        target = resolvedRef;
    } else {
        target = directRef;
    }
    float threshold = *(float*)fCombatInventoryShoutMaxRecoveryTime_value;  // src: GUESS (low) global compared against the query
    float value = Actor_GetVoiceRecoveryTime(target);  // src: GUESS (medium) value returned by Actor::GetVoiceRecoveryTime
    bool result = threshold >= value;  // src: GUESS (medium) whether the shout may be equipped
    return (unsigned int)(bool)(result);
}

// sub_14082f090  name: CombatInventoryItemShout::CheckBusy  // src: COMMONLIB (vtable slot 0xe: bool CheckBusy(CombatController* a_controller) override)
// sub_14082f090: pick object from a2 (flag at +0xC8), resolve via sub_1402676c0, query sub_1406d9250, release ref.
unsigned int CombatInventoryItemShout::CheckBusy(CombatController* item /* src: GUESS (medium) */) {
    SKD_FN(14082f090);
    RefGuard guard;  // src: GUESS (medium)
    guard.p = 0;
    Actor* obj;  // src: GUESS (medium)
    unsigned formId;  // src: GUESS (medium)
    // flag at +0xC8 selects between an object pointer (+0xD0) and a form id (+0x28)
    if (item->cacheCount) {
        obj = item->cachedAttacker;
        formId = 0;
    } else {
        formId = item->attackerHandle;
        obj = 0;
    }
    KeyPair key;  // src: GUESS (medium)
    key.k = formId;
    key.v = (char*)obj;
    Actor* resolved = 0;  // src: GUESS (medium)
    if (formId) {
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(&key, &resolved);
        guard.p = (char*)resolved;
        obj = resolved;
    } else {
        guard.p = 0;
    }
    bool busy = Actor_GetCurrentVoiceState(obj) != 0;  // src: GUESS (medium)
    return (unsigned int)(bool)(busy);
}

// sub_14083bc10  name: CombatInventoryItemShout::~CombatInventoryItemShout  // src: COMMONLIB (vtable slot 0x0: ~CombatInventoryItemShout() override)
// sub_14083bc10: scalar deleting dtor for CII (runs sub_14082cd30; if flags&1, sized free of 0x50 bytes), returns self
// locals: src: GUESS (confidence: medium) (named from their use)
void* CombatInventoryItemShout::DeletingDtor(unsigned int flags) {
    SKD_FN(14083bc10);
    CII* cii = (CII*)this;
    CombatInventoryItem_dtor_2cd30(cii);
    if ((flags & 1) != 0)
        operator_delete_sized(cii, 0x50);
    return cii;
}
