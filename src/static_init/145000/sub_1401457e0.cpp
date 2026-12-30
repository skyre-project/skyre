// name: AlchemyItem::AlchemyItem  // src: FO4_PDB (AlchemyItem::AlchemyItem, name bridge: our GUESS name, sim 0.73, call graph consistent)
// sub_1401457e0 -- AlchemyItem::AlchemyItem() constructor
#include "types/AlchemyItem.h"
#include <stdint.h>
#include <intrin.h>
#include <new>

extern "C" char* MagicItem_ctor(char* self);  // 14014fff0
extern "C" void MagicItem_InitializeData();  // 1401500b0
extern "C" char* BGSDestructibleObjectForm_ctor(char* a);  // 1401d26d0
extern "C" char* BGSEquipType_ctor(char* a);  // 1401d7200
extern "C" void* BGSMessageIcon_ctor(void** self);  // 1401d9150
extern "C" char* BGSPickupPutdownSounds_ctor(char* a);  // 1401db6b0
extern "C" void* TESIcon_ctor(void** p);  // 1401e85b0
extern "C" void* BGSModelMaterialSwap_ctor(void* self);  // 1401ecce0
extern "C" char* TESWeightForm_ctor(char* a);  // 1401f3700

extern "C" void dtor_14014fff0(void*);
extern "C" void dtor_1401ecce0(void*);
extern "C" void dtor_1401e85b0(void*);
extern "C" void dtor_1401d9150(void*);
extern "C" void dtor_1401f3700(void*);
extern "C" void dtor_1401d7200(void*);
extern "C" void dtor_1401d26d0(void*);
extern "C" void dtor_1401db6b0(void*);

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

struct B0 {
    char pad[0x90];
    __forceinline B0() { MagicItem_ctor((char*)this); }
    __forceinline ~B0() { dtor_14014fff0(this); }
};

struct B1 {
    char pad[0x38];
    __forceinline B1() { BGSModelMaterialSwap_ctor(this); }
    __forceinline ~B1() { dtor_1401ecce0(this); }
};

struct B2 {
    char pad[0x10];
    __forceinline B2() { TESIcon_ctor((void**)this); }
    __forceinline ~B2() { dtor_1401e85b0(this); }
};

struct B3 {
    char pad[0x18];
    __forceinline B3() { BGSMessageIcon_ctor((void**)this); }
    __forceinline ~B3() { dtor_1401d9150(this); }
};

struct B4 {
    char pad[0x10];
    __forceinline B4() { TESWeightForm_ctor((char*)this); }
    __forceinline ~B4() { dtor_1401f3700(this); }
};

struct B5 {
    char pad[0x10];
    __forceinline B5() { BGSEquipType_ctor((char*)this); }
    __forceinline ~B5() { dtor_1401d7200(this); }
};

struct B6 {
    char pad[0x10];
    __forceinline B6() { BGSDestructibleObjectForm_ctor((char*)this); }
    __forceinline ~B6() { dtor_1401d26d0(this); }
};

struct B7 {
    char pad[0x18];
    __forceinline B7() { BGSPickupPutdownSounds_ctor((char*)this); }
    __forceinline ~B7() { dtor_1401db6b0(this); }
};

struct VtblInit : B0, B1, B2, B3, B4, B5, B6, B7 {
    int32_t f138;
    int32_t f13c;
    uint64_t f140;
    int32_t f148;
    int32_t pad14c;
    uint64_t f150;
    __forceinline VtblInit() {
        char* p = (char*)this;
        *(void**)(p + 0x00) = vtbl_1417df570;
        *(void**)(p + 0x30) = vtbl_1417df900;
        *(void**)(p + 0x40) = vtbl_1417df938;
        *(void**)(p + 0x90) = vtbl_1417df970;
        *(void**)(p + 0xc8) = vtbl_1417df9b0;
        *(void**)(p + 0xd8) = vtbl_1417df9f0;
        *(void**)(p + 0xf0) = vtbl_1417dfa18;
        *(void**)(p + 0x100) = vtbl_1417dfa40;
        *(void**)(p + 0x110) = vtbl_1417dfa78;
        *(void**)(p + 0x120) = vtbl_1417dfaa0;
        f138 = -1;
        f13c = 0;
        f140 = 0;
        f148 = 0;
        f150 = 0;
    }
};

struct AlchemyItemObj : VtblInit {
    B2 m158;
    __forceinline AlchemyItemObj() : VtblInit(), m158() {
        char* p = (char*)this;
        *(uint8_t*)(p + 0x1a) = 0x2e;
        f138 = -1;
        f13c = 0;
        f140 = 0;
        f148 = 0;
        f150 = 0;
        ((void(*)(void*))MagicItem_InitializeData)(this);
    }
};

} // namespace

extern "C" void* sub_1401457e0(AlchemyItem* self) {
    __assume(self != 0);
    return new ((void*)self) AlchemyItemObj();
}
