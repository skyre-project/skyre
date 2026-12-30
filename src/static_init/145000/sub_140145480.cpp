// name: ConcreteFormFactory<AlchemyItem,46>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_140145480 -- AlchemyItem factory: new AlchemyItem() via the MemoryManager (null-checked).
#include "types/AlchemyItem.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_m158_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_m158_this {
    unsigned char _pad_0[0x1A];
    signed char unk1A;                  // 1A
};
}

extern "C" char* MagicItem_ctor(char* self);  // 14014fff0
extern "C" void MagicItem_InitializeData();  // 1401500b0
extern "C" char* BGSDestructibleObjectForm_ctor(char* a);  // 1401d26d0
extern "C" char* BGSEquipType_ctor(char* a);  // 1401d7200
extern "C" void* BGSMessageIcon_ctor(void** self);  // 1401d9150
extern "C" char* BGSPickupPutdownSounds_ctor(char* a);  // 1401db6b0
extern "C" void* TESIcon_ctor(void** p);  // 1401e85b0
extern "C" void* BGSModelMaterialSwap_ctor(void* self);  // 1401ecce0
extern "C" char* TESWeightForm_ctor(char* a);  // 1401f3700
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" char vtbl_1417df570[];
extern "C" char vtbl_1417df900[];
extern "C" char vtbl_1417df938[];
extern "C" char vtbl_1417df970[];
extern "C" char vtbl_1417df9b0[];
extern "C" char vtbl_1417df9f0[];
extern "C" char vtbl_1417dfa18[];
extern "C" char vtbl_1417dfa40[];
extern "C" char vtbl_1417dfa78[];
extern "C" char vtbl_1417dfaa0[];

extern "C" void MagicItem_dtor_500c0(void*) noexcept;  // 1401500c0
extern "C" void BGSModelMaterialSwap_dtor(void*) noexcept;  // 1401ecd30
extern "C" void TESTexture_dtor_46420(void*) noexcept;  // 140146420
extern "C" void BGSMessageIcon_dtor_d91a0(void*) noexcept;  // 1401d91a0
extern "C" void BaseFormComponent_dtor_f3720(void*) noexcept;  // 1401f3720
extern "C" void BaseFormComponent_dtor_463f0(void*) noexcept;  // 1401463f0
extern "C" void BGSDestructibleObjectForm_dtor_d26f0(void*) noexcept;  // 1401d26f0
extern "C" void BaseFormComponent_dtor_db6d0(void*) noexcept;  // 1401db6d0
extern "C" void operator_delete_sized(void* p, unsigned long long size) noexcept;  // 1415a743c: sized operator delete

namespace {

struct B0 {
    char pad[0x90];
    __forceinline B0() { MagicItem_ctor((char*)this); }
    __forceinline ~B0() noexcept { MagicItem_dtor_500c0(this); }
};

struct B90 {
    char pad[0x38];
    __forceinline B90() { BGSModelMaterialSwap_ctor(this); }
    __forceinline ~B90() noexcept { BGSModelMaterialSwap_dtor(this); }
};

struct BC8 {
    char pad[0x10];
    __forceinline BC8() { TESIcon_ctor((void**)this); }
    __forceinline ~BC8() noexcept { TESTexture_dtor_46420(this); }
};

struct BD8 {
    char pad[0x18];
    __forceinline BD8() { BGSMessageIcon_ctor((void**)this); }
    __forceinline ~BD8() noexcept { BGSMessageIcon_dtor_d91a0(this); }
};

struct BF0 {
    char pad[0x10];
    __forceinline BF0() { TESWeightForm_ctor((char*)this); }
    __forceinline ~BF0() noexcept { BaseFormComponent_dtor_f3720(this); }
};

struct B100 {
    char pad[0x10];
    __forceinline B100() { BGSEquipType_ctor((char*)this); }
    __forceinline ~B100() noexcept { BaseFormComponent_dtor_463f0(this); }
};

struct B110 {
    char pad[0x10];
    __forceinline B110() { BGSDestructibleObjectForm_ctor((char*)this); }
    __forceinline ~B110() noexcept { BGSDestructibleObjectForm_dtor_d26f0(this); }
};

struct B120 {
    char pad[0x18];
    __forceinline B120() { BGSPickupPutdownSounds_ctor((char*)this); }
    __forceinline ~B120() noexcept { BaseFormComponent_dtor_db6d0(this); }
};

struct VtblInit {
    __forceinline VtblInit(AlchemyItem* base) {
        *(void**)base = vtbl_1417df570;
        *(void**)&static_cast<TESFullName&>(*base) = vtbl_1417df900;
        *(void**)&static_cast<BGSKeywordForm&>(*base) = vtbl_1417df938;
        *(void**)&static_cast<TESModelTextureSwap&>(*base) = vtbl_1417df970;
        *(void**)&static_cast<TESIcon&>(*base) = vtbl_1417df9b0;
        *(void**)&static_cast<BGSMessageIcon&>(*base) = vtbl_1417df9f0;
        *(void**)&static_cast<TESWeightForm&>(*base) = vtbl_1417dfa18;
        *(void**)&static_cast<BGSEquipType&>(*base) = vtbl_1417dfa40;
        *(void**)&static_cast<BGSDestructibleObjectForm&>(*base) = vtbl_1417dfa78;
        *(void**)&static_cast<BGSPickupPutdownSounds&>(*base) = vtbl_1417dfaa0;
    }
};

struct Data138 {
    uint32_t f138;
    uint32_t f13c;
    uint64_t f140;
    uint32_t f148;
    uint32_t pad14c;
    uint64_t f150;
    __forceinline Data138() : f138(0xFFFFFFFF), f13c(0), f140(0), f148(0), f150(0) {}
};

struct M158 {
    char pad[0x10];
    __forceinline M158() { TESIcon_ctor((void**)this); }
    __forceinline ~M158() noexcept { TESTexture_dtor_46420(this); }
};

struct AlchemyItemT : B0, B90, BC8, BD8, BF0, B100, B110, B120, VtblInit {
    Data138 d138;
    M158 m158;

    static __forceinline void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned((char*)&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static __forceinline void operator delete(void* p) noexcept {
        operator_delete_sized(p, 0x168);
    }

    __forceinline AlchemyItemT()
        : B0(), B90(), BC8(), BD8(), BF0(), B100(), B110(), B120(),
          VtblInit((AlchemyItem*)this), d138(), m158() {
        ((Struct_m158_this*)this)->unk1A = 0x2E;
        d138.f138 = 0xFFFFFFFF;
        d138.f13c = 0;
        d138.f140 = 0;
        d138.f148 = 0;
        d138.f150 = 0;
        ((void (*)(void*))MagicItem_InitializeData)(this);
    }
};

} // namespace

extern "C" void* sub_140145480(void) {
    return new AlchemyItemT();
}
