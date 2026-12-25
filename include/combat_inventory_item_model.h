// combat_inventory_item_model.h -- CombatInventoryItem model shared by sub_14082cc90 (copy ctor) and sub_14082cd30 (dtor body).
// NiRefObject-style base is modelled non-virtually (vftable pointers are plain stores of the retail
// vtable addresses) with a real base destructor so the derived ctor/dtor get retail's EH -2 frame.
#pragma once
#include "types/TESForm.h"
#include <intrin.h>

extern "C" char vtbl_1417fffb8[];            // NiRefObject::vftable
extern "C" char vtbl_141947468[];            // CombatInventoryItem::vftable
extern "C" long DAT_14331c620;               // NiRefObject live-object count
extern "C" void* DAT_143223e18;              // some singleton w/ flags dword at +0x340
extern "C" void* DAT_14219e588;
extern "C" bool TESForm_IsCreated(void* form);  // reads form+0x14 (formID);  // 1401e6010 was declared ()
extern "C" void BGSCreatedObjectManager_IncrementRef(void*, void*);  // 14063f540: item add-ref hook
extern "C" void BGSCreatedObjectManager_DecrementRef(void*, void*);  // 14063f650: item release hook
extern "C" void NiRefObject_dtor_54f30(void*);  // 140854f30: base dtor

namespace {
struct CIIBase {
    const void* vt;      // +0x00
    int refs;            // +0x08
    CIIBase() { vt = vtbl_1417fffb8; refs = 0; _InterlockedIncrement(&DAT_14331c620); }
    ~CIIBase() { NiRefObject_dtor_54f30(this); }
};
struct Pod16 { unsigned long long a, b; };
struct HookOwner {                 // what DAT_143223e18 points to; src: SHAPE
    unsigned char _pad_0[0x340];
    unsigned unk340;               // 340
};
__forceinline bool ItemNeedsHook(void* item) {
    if (item == 0 || *(char*)&((TESForm*)item)->formType != '.') return false;
    if (!TESForm_IsCreated(item)) return false;  // retail: rcx = item (the pointer tested at +0x1a)
    void* g = DAT_143223e18;
    return g == 0 || ((*(volatile unsigned*)&((HookOwner*)g)->unk340 >> 1) & 1) == 0;
}
struct CII : CIIBase {
    void* item;          // +0x10
    int val;             // +0x18
    unsigned long long a20;  // +0x20
    unsigned a28;        // +0x28
    unsigned a2c;
    CII(const CII& o) {
        vt = vtbl_141947468;
        a20 = 0; a28 = 0;
        item = o.item;
        val = o.val;
        *(Pod16*)&a20 = *(const Pod16*)&o.a20;
        if (ItemNeedsHook(item)) BGSCreatedObjectManager_IncrementRef(DAT_14219e588, item);
    }
    ~CII() {
        vt = vtbl_141947468;
        if (ItemNeedsHook(item)) BGSCreatedObjectManager_DecrementRef(DAT_14219e588, item);
    }
};
}
