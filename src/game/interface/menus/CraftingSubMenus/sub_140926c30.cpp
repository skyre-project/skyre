// name: CraftingSubMenu::SetItemPreview3D  // src: GUESS (confidence: medium) (bool arg selects Inventory3DManager load of selected item or unload; folder is CraftingSubMenus)
// sub_140926c30: crafting submenu UI callback: with arguments and the selection (+0x148) inside the item list (count +0x110):
// args[0].bool -> sub_14093de00(*DAT_1432309f8, items(+0x100)[sel]->+0x40, 0); else sub_14093e1c0(*DAT_1432309f8).
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   cmp dword [rcx+0x30],0; jbe R; mov r8,[rcx+0x18]; mov edx,[r8+0x148]; cmp edx,[r8+0x110]; jae R;
//   mov rax,[rcx+0x28]; mov rcx,[1432309f8]; cmp byte [rax+0x10],0; je CLR; ... jmp sub_14093de00;
//   CLR: jmp sub_14093e1c0; R: ret
#include "types/Inventory3DManager.h"
#include "global_names.h"  // global names

namespace {
struct Struct_140926c30_item;
}
namespace {
// Struct_140926c30_unk100_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140926c30_unk100_el {
    Struct_140926c30_item* unk00;  // 00
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140926c30_unk100_el) == 0x10, "Struct_140926c30_unk100_el layout");
}

namespace {
// Struct_140926c30_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140926c30_item {
    unsigned char _pad_0[0x40];
    void* form;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140926c30_item) == 0x48, "Struct_140926c30_item layout");
}

namespace {
// Struct_140926c30_menu: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140926c30_menu {
    unsigned char _pad_0[0x100];
    Struct_140926c30_unk100_el* entries;  // 100  src: GUESS (medium)
    unsigned char _pad_108[0x8];
    unsigned int count;  // 110  src: GUESS (medium)
    unsigned char _pad_114[0x34];
    unsigned int sel;  // 148  src: GUESS (low)
    unsigned char _pad_14C[0x4];
};
static_assert(sizeof(Struct_140926c30_menu) == 0x150, "Struct_140926c30_menu layout");
}

namespace {
// Struct_140926c30_params_unk28: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140926c30_params::unk28; class not known)
struct Struct_140926c30_params_unk28 {
    unsigned char _pad_0[0x10];
    unsigned char unk10;  // 10
};
static_assert(sizeof(Struct_140926c30_params_unk28) == 0x11, "Struct_140926c30_params_unk28 layout");
}

namespace {
// Struct_140926c30_params: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140926c30_params {
    unsigned char _pad_0[0x18];
    void* menu;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    Struct_140926c30_params_unk28* args;  // 28  src: GUESS (medium)
    unsigned int argCount;                    // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140926c30_params) == 0x38, "Struct_140926c30_params layout");
}
extern "C" Inventory3DManager* DAT_1432309f8;  // Inventory3DManager (callee dir)

extern "C" void sub_140926c30(Struct_140926c30_params* params /* src: GUESS (medium) */) {
    // Bail out when the callback carries no arguments.
    if (params->argCount == 0)
        return;
    Struct_140926c30_menu* menu = (Struct_140926c30_menu*)params->menu;  // src: GUESS (medium)
    unsigned sel = menu->sel;  // src: GUESS (medium)
    // Selection must index inside the item list.
    if (sel >= menu->count)
        return;
    // Bool argument: true loads the selected item's preview, false unloads it.
    if (params->args->unk10) {
        Struct_140926c30_item* item = (menu->entries)[sel].unk00;  // src: GUESS (medium)
        g_pInventory3DManager->LoadInventoryItem((TESForm*)item->form, 0);
        return;
    }
    g_pInventory3DManager->UnloadInventoryItem();
}
