// name: AlchemyItem::~AlchemyItem  // src: COMMONLIB (vtable slot 0x0: virtual ~AlchemyItem())
// sub_1401464a0 -- AlchemyItem scalar deleting destructor
#include "types/AlchemyItem.h"
#include <stddef.h>
#include <stdint.h>

extern "C" void MagicItem_dtor_500c0(char* self) throw(...);  // 1401500c0
extern "C" void EnchantmentItem_ClearData_51700(char* self);  // 140151700
extern "C" void* BGSDestructibleObjectForm_dtor_d26f0(void** self);  // 1401d26f0
extern "C" void** BGSMessageIcon_dtor_d91a0(void** self);  // 1401d91a0
extern "C" void BaseFormComponent_dtor_db6d0(void** a);  // 1401db6d0
extern "C" void TESForm_ClearData(void* self);  // 1401e36b0
extern "C" void BGSModelMaterialSwap_dtor(void** self);  // 1401ecd30
extern "C" void* TESTexture_dtor_f2a20(void** self);  // 1401f2a20
extern "C" void BaseFormComponent_dtor_f3720(void** a);  // 1401f3720
extern "C" void operator_delete_sized(void* ptr, size_t size) noexcept;  // 1415a743c

extern "C" char vtbl_1417df548[];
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

namespace {

struct B000 {
    char pad[0x90];
    __forceinline ~B000() noexcept { MagicItem_dtor_500c0((char*)this); }
};

struct B090 {
    char pad[0x38];
    __forceinline ~B090() noexcept { BGSModelMaterialSwap_dtor((void**)this); }
};

struct B0C8 {
    char pad[0x10];
    __forceinline ~B0C8() noexcept { TESTexture_dtor_f2a20((void**)this); }
};

struct B0D8 {
    char pad[0x18];
    __forceinline ~B0D8() noexcept { BGSMessageIcon_dtor_d91a0((void**)this); }
};

struct B0F0 {
    char pad[0x10];
    __forceinline ~B0F0() noexcept { BaseFormComponent_dtor_f3720((void**)this); }
};

struct B100 {
    void* vt;
    char pad[0x08];
    __forceinline ~B100() noexcept { vt = vtbl_1417df548; }
};

struct B110 {
    char pad[0x10];
    __forceinline ~B110() noexcept { BGSDestructibleObjectForm_dtor_d26f0((void**)this); }
};

struct B120 {
    char pad[0x18];
    __forceinline ~B120() noexcept { BaseFormComponent_dtor_db6d0((void**)this); }
};

struct M158 {
    char pad[0x10];
    __forceinline ~M158() noexcept { TESTexture_dtor_f2a20((void**)this); }
};

struct BodyDtor {
    void* self;
    __forceinline ~BodyDtor() noexcept {
        EnchantmentItem_ClearData_51700((char*)self);
        TESForm_ClearData(self);
    }
};

struct AlchemyItemLayout : B000, B090, B0C8, B0D8, B0F0, B100, B110, B120 {
    char pad138[0x20];
    M158 m158;

    __forceinline ~AlchemyItemLayout() noexcept {
        AlchemyItem* p = (AlchemyItem*)this;
        *(void**)p = vtbl_1417df570;
        *(void**)&static_cast<TESFullName&>(*p) = vtbl_1417df900;
        *(void**)&static_cast<BGSKeywordForm&>(*p) = vtbl_1417df938;
        *(void**)&static_cast<TESModelTextureSwap&>(*p) = vtbl_1417df970;
        *(void**)&static_cast<TESIcon&>(*p) = vtbl_1417df9b0;
        *(void**)&static_cast<BGSMessageIcon&>(*p) = vtbl_1417df9f0;
        *(void**)&static_cast<TESWeightForm&>(*p) = vtbl_1417dfa18;
        *(void**)&static_cast<BGSEquipType&>(*p) = vtbl_1417dfa40;
        *(void**)&static_cast<BGSDestructibleObjectForm&>(*p) = vtbl_1417dfa78;
        *(void**)&static_cast<BGSPickupPutdownSounds&>(*p) = vtbl_1417dfaa0;
        BodyDtor b{this};
    }
};

} // namespace

extern "C" void* sub_1401464a0(AlchemyItemLayout* self, unsigned int flags) noexcept {
    self->AlchemyItemLayout::~AlchemyItemLayout();
    if (flags & 1) {
        operator_delete_sized(self, 0x168);
    }
    return self;
}
