// name: IngredientItem::~IngredientItem  // src: FO4_PDB (order: between 14014eaf0 and 14014edb0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 321, here 324)
// sub_14014ec60 -- IngredientItem::~IngredientItem()

extern "C" void MagicItem_dtor_500c0(char* self);  // 1401500c0
extern "C" void EnchantmentItem_ClearData_51700(char* self);  // 140151700
extern "C" void* BGSDestructibleObjectForm_dtor_d26f0(void** self) throw(...);  // 1401d26f0
extern "C" void BaseFormComponent_dtor_db6d0(void** a);  // 1401db6d0
extern "C" void TESForm_ClearData(void* self);  // 1401e36b0
extern "C" void BGSModelMaterialSwap_dtor(void** self);  // 1401ecd30
extern "C" void* TESTexture_dtor_f2a20(void** self);  // 1401f2a20
extern "C" void BaseFormComponent_dtor_f34a0(void** a);  // 1401f34a0
extern "C" void BaseFormComponent_dtor_f3720(void** a);  // 1401f3720

extern "C" char vtbl_1417df548[];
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
    __forceinline ~Base0() { MagicItem_dtor_500c0((char*)this); }
};

struct Base90 {
    void* vtbl;
    char pad[0x30];
    __forceinline ~Base90() { BGSModelMaterialSwap_dtor(&vtbl); }
};

struct BaseC8 {
    void* vtbl;
    char pad[0x8];
    __forceinline ~BaseC8() { TESTexture_dtor_f2a20(&vtbl); }
};

struct BaseD8 {
    void* vtbl;
    char pad[0x8];
    __forceinline ~BaseD8() { BaseFormComponent_dtor_f3720(&vtbl); }
};

struct BaseE8 {
    void* vtbl;
    char pad[0x8];
    __forceinline ~BaseE8() { vtbl = vtbl_1417df548; }
};

struct BaseF8 {
    void* vtbl;
    char pad[0x8];
    __forceinline ~BaseF8() { BGSDestructibleObjectForm_dtor_d26f0(&vtbl); }
};

struct Base108 {
    void* vtbl;
    char pad[0x10];
    __forceinline ~Base108() { BaseFormComponent_dtor_db6d0(&vtbl); }
};

struct Base120 {
    void* vtbl;
    __forceinline ~Base120() { BaseFormComponent_dtor_f34a0(&vtbl); }
};

struct IngredientItem : Base0, Base90, BaseC8, BaseD8, BaseE8, BaseF8, Base108, Base120 {
    __forceinline ~IngredientItem() {
        *(void**)((char*)this + 0x00) = vtbl_1417e22d0;
        *(void**)((char*)this + 0x30) = vtbl_1417e2660;
        *(void**)((char*)this + 0x40) = vtbl_1417e2698;
        *(void**)((char*)this + 0x90) = vtbl_1417e26d0;
        *(void**)((char*)this + 0xc8) = vtbl_1417e2710;
        *(void**)((char*)this + 0xd8) = vtbl_1417e2750;
        *(void**)((char*)this + 0xe8) = vtbl_1417e2778;
        *(void**)((char*)this + 0xf8) = vtbl_1417e27b0;
        *(void**)((char*)this + 0x108) = vtbl_1417e27d8;
        *(void**)((char*)this + 0x120) = vtbl_1417e2800;
        EnchantmentItem_ClearData_51700((char*)this);
        TESForm_ClearData(this);
    }
};

} // namespace

extern "C" void sub_14014ec60(void* self) noexcept {
    ((IngredientItem*)self)->IngredientItem::~IngredientItem();
}
