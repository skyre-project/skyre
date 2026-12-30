// name: ConcreteFormFactory<IngredientItem,30>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_14014e840 -- IngredientItem_local factory: new IngredientItem_local() via the MemoryManager (null-checked).
#include "types/IngredientItem.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" char* MagicItem_ctor(char* self);  // 14014fff0
extern "C" void MagicItem_InitializeData();  // 1401500b0
extern "C" char* BGSDestructibleObjectForm_ctor(char* a);  // 1401d26d0
extern "C" char* BGSEquipType_ctor(char* a);  // 1401d7200
extern "C" char* BGSPickupPutdownSounds_ctor(char* a);  // 1401db6b0
extern "C" void* TESIcon_ctor(void** p);  // 1401e85b0
extern "C" void* BGSModelMaterialSwap_ctor(void* self);  // 1401ecce0
extern "C" char* TESValueForm_ctor(char* a);  // 1401f3480
extern "C" char* TESWeightForm_ctor(char* a);  // 1401f3700
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250

extern "C" void dtor_14014fff0(void*);
extern "C" void dtor_1401ecce0(void*);
extern "C" void dtor_1401e85b0(void*);
extern "C" void dtor_1401f3700(void*);
extern "C" void dtor_1401d7200(void*);
extern "C" void dtor_1401d26d0(void*);
extern "C" void dtor_1401db6b0(void*);
extern "C" void dtor_1401f3480(void*);

extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

extern "C" char vtbl_1417e22d0[];
extern "C" char vtbl_1417e2660[];
extern "C" char vtbl_1417e2698[];
extern "C" char vtbl_1417e26d0[];
extern "C" char vtbl_1417e2710[];
extern "C" char vtbl_1417e2750[];
extern "C" char vtbl_1417e2778[];
extern "C" char vtbl_1417e27b0[];
extern "C" char vtbl_1417e27d8[];
extern "C" char vtbl_1417e2800[];

namespace {

struct B0 {
    char pad[0x90];
    __forceinline B0() { MagicItem_ctor((char*)this); }
    __forceinline ~B0() { dtor_14014fff0(this); }
};

struct B90 {
    char pad[0x38];
    __forceinline B90() { BGSModelMaterialSwap_ctor(this); }
    __forceinline ~B90() { dtor_1401ecce0(this); }
};

struct BC8 {
    char pad[0x10];
    __forceinline BC8() { TESIcon_ctor((void**)this); }
    __forceinline ~BC8() { dtor_1401e85b0(this); }
};

struct BD8 {
    char pad[0x10];
    __forceinline BD8() { TESWeightForm_ctor((char*)this); }
    __forceinline ~BD8() { dtor_1401f3700(this); }
};

struct BE8 {
    char pad[0x10];
    __forceinline BE8() { BGSEquipType_ctor((char*)this); }
    __forceinline ~BE8() { dtor_1401d7200(this); }
};

struct BF8 {
    char pad[0x10];
    __forceinline BF8() { BGSDestructibleObjectForm_ctor((char*)this); }
    __forceinline ~BF8() { dtor_1401d26d0(this); }
};

struct B108 {
    char pad[0x18];
    __forceinline B108() { BGSPickupPutdownSounds_ctor((char*)this); }
    __forceinline ~B108() { dtor_1401db6b0(this); }
};

struct B120 {
    char pad[0x10];
    __forceinline B120() { TESValueForm_ctor((char*)this); }
    __forceinline ~B120() { dtor_1401f3480(this); }
};

struct IngredientItem_local : B0, B90, BC8, BD8, BE8, BF8, B108, B120 {
    char tail[0x10];

    static __forceinline void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static __forceinline void operator delete(void* p, size_t size) {
        operator_delete_sized(p, size);
    }

    __forceinline IngredientItem_local() {
        IngredientItem* p = (IngredientItem*)this;
        *(void**)p = vtbl_1417e22d0;
        *(void**)&static_cast<TESFullName&>(*p) = vtbl_1417e2660;
        *(void**)&static_cast<BGSKeywordForm&>(*p) = vtbl_1417e2698;
        *(void**)&static_cast<TESModelTextureSwap&>(*p) = vtbl_1417e26d0;
        *(void**)&static_cast<TESIcon&>(*p) = vtbl_1417e2710;
        *(void**)&static_cast<TESWeightForm&>(*p) = vtbl_1417e2750;
        *(void**)&static_cast<BGSEquipType&>(*p) = vtbl_1417e2778;
        *(void**)&static_cast<BGSDestructibleObjectForm&>(*p) = vtbl_1417e27b0;
        *(void**)&static_cast<BGSPickupPutdownSounds&>(*p) = vtbl_1417e27d8;
        *(void**)&static_cast<TESValueForm&>(*p) = vtbl_1417e2800;
        p->data_130.costOverride = 0xFFFFFFFFu;
        *(uint64_t*)&p->data_130.flags = 0;
        p->formType = 0x1e;
        _ReadWriteBarrier();
        p->data_130.costOverride = 0xFFFFFFFFu;
        ((void(*)(void*))MagicItem_InitializeData)(this);
    }
};

} // namespace

extern "C" void* sub_14014e840() {
    return new IngredientItem_local();
}
