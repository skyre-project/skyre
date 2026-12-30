// name: CraftingSubMenu::OnCallbackWithIndex  // src: GUESS (confidence: low) (checks arg count, forwards args[0] number truncated to int to sub_1409269e0 with handler at +0x18)
// sub_1409268e0: crafting submenu UI callback: with arguments, sub_1409269e0(handler, (int)args[0].number) (truncating).
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   cmp dword [rcx+0x30],0; jbe R; mov rax,[rcx+0x28]; mov rcx,[rcx+0x18]; cvttsd2si edx,[rax+0x10];
//   jmp sub_1409269e0; R: ret
struct CraftingSubMenus__AlchemyMenu;

namespace {
// Struct_1409268e0_args: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409268e0_args {
    unsigned char _pad_0[0x10];
    double selectedIndex;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409268e0_args) == 0x18, "Struct_1409268e0_args layout");
}

namespace {
// Struct_1409268e0_params: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409268e0_params {
    unsigned char _pad_0[0x18];
    void* menu;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* args;                        // 28  src: GUESS (medium)
    unsigned int argCount;                 // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1409268e0_params) == 0x38, "Struct_1409268e0_params layout");
}
extern "C" long long CraftingSubMenus_AlchemyMenu_SetSelectedIndex(CraftingSubMenus__AlchemyMenu* handler /* src: GUESS (medium) */, int index /* src: GUESS (low) */);  // 1409269e0

extern "C" void sub_1409268e0(Struct_1409268e0_params* params /* src: GUESS (medium) */) {
    // Nothing to forward when the argument count is zero (unsigned compare, as in the retail jbe).
    if (params->argCount == 0)
        return;
    Struct_1409268e0_args* args = (Struct_1409268e0_args*)params->args;  // src: GUESS (medium)
    CraftingSubMenus_AlchemyMenu_SetSelectedIndex((CraftingSubMenus__AlchemyMenu*)params->menu, args->selectedIndex);  // truncating double -> int
}
