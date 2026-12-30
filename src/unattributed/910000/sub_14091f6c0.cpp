// name: CraftingSubMenus::OnItemSelectCallback  // src: GUESS (confidence: medium) (called from CraftingSubMenus::RegisterCallbacks; forwards args[0] to the item selection handler)
// sub_14091f6c0: Scaleform callback of the crafting menus: passes the number argument (args[0]) to sub_14091f1b0 of the sub menu (+0x18)
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-26); it was a trap stub.

namespace {
// Struct_14091f6c0_params_unk28: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14091f6c0_params::unk28; class not known)
struct Struct_14091f6c0_params_unk28 {
    unsigned char _pad_0[0x10];
    double unk10;  // 10
};
static_assert(sizeof(Struct_14091f6c0_params_unk28) == 0x18, "Struct_14091f6c0_params_unk28 layout");
}

namespace {
// Struct_14091f6c0_params: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14091f6c0_params {
    unsigned char _pad_0[0x18];
    void* menu;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    Struct_14091f6c0_params_unk28* args;  // 28  src: GUESS (medium)
    unsigned int argCount;                    // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_14091f6c0_params) == 0x38, "Struct_14091f6c0_params layout");
}
extern "C" void CraftingSubMenus_EnchantConstructMenu_ChooseItem(char* self, long long index);  // 14091f1b0

extern "C" void sub_14091f6c0(Struct_14091f6c0_params* params /* src: GUESS (high) FxDelegateArgs */) {
    if (params->argCount != 0)
        CraftingSubMenus_EnchantConstructMenu_ChooseItem((char*)params->menu, params->args->unk10);
}
