// name: AlchemyItem::~AlchemyItem  // src: FO4_PDB (order: between 1401457e0 and 140145af0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 388, here 338)
// sub_140145990 -- AlchemyItem::~AlchemyItem()
#include "types/AlchemyItem.h"

extern "C" void MagicItem_dtor_500c0(char* self);  // 1401500c0
extern "C" void EnchantmentItem_ClearData_51700(char* self);  // 140151700
extern "C" void* BGSDestructibleObjectForm_dtor_d26f0(void** self);  // 1401d26f0
extern "C" void** BGSMessageIcon_dtor_d91a0(void** self);  // 1401d91a0
extern "C" void BaseFormComponent_dtor_db6d0(void** a);  // 1401db6d0
extern "C" void TESForm_ClearData();  // 1401e36b0
extern "C" void BGSModelMaterialSwap_dtor(void** self);  // 1401ecd30
extern "C" void* TESTexture_dtor_f2a20(void** self);  // 1401f2a20
extern "C" void BaseFormComponent_dtor_f3720(void** a);  // 1401f3720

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

struct Base0 {
    void* vt0;
    char pad0[0x28];
    void* vt30;
    char pad30[0x8];
    void* vt40;
    char pad40[0x48];
    __forceinline ~Base0() {
        MagicItem_dtor_500c0(reinterpret_cast<char*>(this));
    }
};

struct Base90 {
    void* vt;
    char pad[0x30];
    __forceinline ~Base90() {
        BGSModelMaterialSwap_dtor(&vt);
    }
};

struct BaseC8 {
    void* vt;
    char pad[0x8];
    __forceinline ~BaseC8() {
        TESTexture_dtor_f2a20(&vt);
    }
};

struct BaseD8 {
    void* vt;
    char pad[0x10];
    __forceinline ~BaseD8() {
        BGSMessageIcon_dtor_d91a0(&vt);
    }
};

struct BaseF0 {
    void* vt;
    char pad[0x8];
    __forceinline ~BaseF0() {
        BaseFormComponent_dtor_f3720(&vt);
    }
};

struct Base100 {
    void* vt;
    char pad[0x8];
    __forceinline ~Base100() {
        vt = vtbl_1417df548;
    }
};

struct Base110 {
    void* vt;
    char pad[0x8];
    __forceinline ~Base110() {
        BGSDestructibleObjectForm_dtor_d26f0(&vt);
    }
};

struct Base120 {
    void* vt;
    char pad[0x30];
    __forceinline ~Base120() {
        BaseFormComponent_dtor_db6d0(&vt);
    }
};

struct Mem158 {
    void* vt;
    char pad[0x8];
    __forceinline ~Mem158() {
        TESTexture_dtor_f2a20(&vt);
    }
};

struct AlchemyItemLayout
    : Base0,
      Base90,
      BaseC8,
      BaseD8,
      BaseF0,
      Base100,
      Base110,
      Base120 {
    Mem158 m158;

    __forceinline ~AlchemyItemLayout() {
        this->Base0::vt0 = vtbl_1417df570;
        this->Base0::vt30 = vtbl_1417df900;
        this->Base0::vt40 = vtbl_1417df938;
        this->Base90::vt = vtbl_1417df970;
        this->BaseC8::vt = vtbl_1417df9b0;
        this->BaseD8::vt = vtbl_1417df9f0;
        this->BaseF0::vt = vtbl_1417dfa18;
        this->Base100::vt = vtbl_1417dfa40;
        this->Base110::vt = vtbl_1417dfa78;
        this->Base120::vt = vtbl_1417dfaa0;
        EnchantmentItem_ClearData_51700(reinterpret_cast<char*>(this));
        reinterpret_cast<void (*)(void*)>(&TESForm_ClearData)(this);
    }
};

} // namespace

extern "C" void sub_140145990(AlchemyItem* self) {
    static_cast<AlchemyItemLayout*>((void*)self)->AlchemyItemLayout::~AlchemyItemLayout();
}
