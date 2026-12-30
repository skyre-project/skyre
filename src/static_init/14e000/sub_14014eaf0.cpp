// name: IngredientItem::IngredientItem  // src: FO4_PDB (IngredientItem::IngredientItem, name bridge: our GUESS name, sim 0.85, call graph consistent)
// sub_14014eaf0 -- IngredientItem::IngredientItem()
#include "types/IngredientItem.h"
#include <stdint.h>
#include <new>
#include <intrin.h>

extern "C" char* MagicItem_ctor(char* self);  // 14014fff0
extern "C" void MagicItem_InitializeData();  // 1401500b0
extern "C" char* BGSDestructibleObjectForm_ctor(char* a);  // 1401d26d0
extern "C" char* BGSEquipType_ctor(char* a);  // 1401d7200
extern "C" char* BGSPickupPutdownSounds_ctor(char* a);  // 1401db6b0
extern "C" void* TESIcon_ctor(void** p);  // 1401e85b0
extern "C" void* BGSModelMaterialSwap_ctor(void* self);  // 1401ecce0
extern "C" char* TESValueForm_ctor(char* a);  // 1401f3480
extern "C" char* TESWeightForm_ctor(char* a);  // 1401f3700

extern "C" void dtor_14014eaf0_0(void*);
extern "C" void dtor_14014eaf0_1(void*);
extern "C" void dtor_14014eaf0_2(void*);
extern "C" void dtor_14014eaf0_3(void*);
extern "C" void dtor_14014eaf0_4(void*);
extern "C" void dtor_14014eaf0_5(void*);
extern "C" void dtor_14014eaf0_6(void*);
extern "C" void dtor_14014eaf0_7(void*);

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

struct Base0 {
    char pad[0x90];
    __forceinline Base0() { MagicItem_ctor((char*)this); }
    __forceinline ~Base0() { dtor_14014eaf0_0(this); }
};

struct Base90 {
    char pad[0x38];
    __forceinline Base90() { BGSModelMaterialSwap_ctor(this); }
    __forceinline ~Base90() { dtor_14014eaf0_1(this); }
};

struct BaseC8 {
    char pad[0x10];
    __forceinline BaseC8() { TESIcon_ctor((void**)this); }
    __forceinline ~BaseC8() { dtor_14014eaf0_2(this); }
};

struct BaseD8 {
    char pad[0x10];
    __forceinline BaseD8() { TESWeightForm_ctor((char*)this); }
    __forceinline ~BaseD8() { dtor_14014eaf0_3(this); }
};

struct BaseE8 {
    char pad[0x10];
    __forceinline BaseE8() { BGSEquipType_ctor((char*)this); }
    __forceinline ~BaseE8() { dtor_14014eaf0_4(this); }
};

struct BaseF8 {
    char pad[0x10];
    __forceinline BaseF8() { BGSDestructibleObjectForm_ctor((char*)this); }
    __forceinline ~BaseF8() { dtor_14014eaf0_5(this); }
};

struct Base108 {
    char pad[0x18];
    __forceinline Base108() { BGSPickupPutdownSounds_ctor((char*)this); }
    __forceinline ~Base108() { dtor_14014eaf0_6(this); }
};

struct Base120 {
    char pad[0x10];
    __forceinline Base120() { TESValueForm_ctor((char*)this); }
    __forceinline ~Base120() { dtor_14014eaf0_7(this); }
};

struct IngredientItemObj : Base0, Base90, BaseC8, BaseD8, BaseE8, BaseF8, Base108, Base120 {
    char tail[0x10];

    __forceinline IngredientItemObj() {
        char* p = (char*)this;
        *(void**)(p + 0x00) = vtbl_1417e22d0;
        *(void**)(p + 0x30) = vtbl_1417e2660;
        *(void**)(p + 0x40) = vtbl_1417e2698;
        *(void**)(p + 0x90) = vtbl_1417e26d0;
        *(void**)(p + 0xc8) = vtbl_1417e2710;
        *(void**)(p + 0xd8) = vtbl_1417e2750;
        *(void**)(p + 0xe8) = vtbl_1417e2778;
        *(void**)(p + 0xf8) = vtbl_1417e27b0;
        *(void**)(p + 0x108) = vtbl_1417e27d8;
        *(void**)(p + 0x120) = vtbl_1417e2800;
        *(uint32_t*)(p + 0x130) = 0xFFFFFFFFu;
        *(uint64_t*)(p + 0x134) = 0;
        _ReadWriteBarrier();
        *(uint8_t*)(p + 0x1a) = 0x1e;
        *(uint32_t*)(p + 0x130) = 0xFFFFFFFFu;
        ((void(*)(void*))MagicItem_InitializeData)(this);
    }
};

} // namespace

extern "C" void* sub_14014eaf0(IngredientItem* self) {
    __assume(self != 0);
    return new ((void*)self) IngredientItemObj();
}
