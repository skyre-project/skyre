// name: CraftingSubMenu::Update3DInventoryItem  // src: GUESS (confidence: medium) (selects an item index from submenu state, then calls Inventory3DManager Load/UnloadInventoryItem)
// sub_140926ce0: crafting submenu UI callback: with arguments: no busy pointer (+0x160) -> args[0].bool ? sel = +0x150 :
// sub_14093e1c0(*DAT_1432309f8); busy -> sel = +0x154 (none when -1); then sub_14093ddd0(*DAT_1432309f8,
// items(+0x100)[sel] (48-byte entries)).
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   cmp dword [rcx+0x30],0; jbe R; mov rdx,[rcx+0x18]; cmp qword [rdx+0x160],0; jne B; mov rax,[rcx+0x28];
//   cmp byte [rax+0x10],0; je CLR; mov eax,[rdx+0x150]; jmp G; CLR: jmp sub_14093e1c0; B: mov eax,[rdx+0x154];
//   cmp eax,-1; je R; G: rdx = [[rdx+0x100] + 48*eax]; mov rcx,[1432309f8]; jmp sub_14093ddd0; R: ret
#include "types/Inventory3DManager.h"
#include "types/InventoryEntryData.h"
#include "global_names.h"  // global names
struct Inventory3DManager;
struct InventoryEntryData;

namespace {
// Struct_140926ce0_unk100_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140926ce0_unk100_el {
    void* unk00;  // 00
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_140926ce0_unk100_el) == 0x30, "Struct_140926ce0_unk100_el layout");
}

namespace {
// Struct_140926ce0_params_unk28: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140926ce0_params::unk28; class not known)
struct Struct_140926ce0_params_unk28 {
    unsigned char _pad_0[0x10];
    unsigned char unk10;  // 10
};
static_assert(sizeof(Struct_140926ce0_params_unk28) == 0x11, "Struct_140926ce0_params_unk28 layout");
}

namespace {
struct Struct_140926ce0_menu;
}
namespace {
// Struct_140926ce0_params: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140926ce0_params {
    unsigned char _pad_0[0x18];
    Struct_140926ce0_menu* menu;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    Struct_140926ce0_params_unk28* args;  // 28  src: GUESS (medium)
    unsigned int argCount;                    // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140926ce0_params) == 0x38, "Struct_140926ce0_params layout");
}

namespace {
// Struct_140926ce0_menu: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140926ce0_menu {
    unsigned char _pad_0[0x100];
    Struct_140926ce0_unk100_el* entries;  // 100  src: GUESS (medium)
    unsigned char _pad_108[0x48];
    unsigned int selectedIndex;                // 150  src: GUESS (medium)
    unsigned int pendingIndex;                // 154  src: GUESS (low)
    unsigned char _pad_158[0x8];
    void* unk160;  // 160
};
static_assert(sizeof(Struct_140926ce0_menu) == 0x168, "Struct_140926ce0_menu layout");
}
extern "C" Inventory3DManager* DAT_1432309f8;  // Inventory3DManager (callee dir)
extern "C" void Inventory3DManager_LoadInventoryItem_3ddd0(Inventory3DManager* mgr, InventoryEntryData* item);  // 14093ddd0
extern "C" void Inventory3DManager_UnloadInventoryItem(Inventory3DManager* mgr);  // 14093e1c0

// body: MUDCRAB (unmapped/support/FreeFunction_926ce0.cpp)
extern "C" void sub_140926ce0(Struct_140926ce0_params* params /* src: GUESS (medium) */) {
    if (params->argCount <= 0)
        return;
    Struct_140926ce0_menu* menu = params->menu;  // src: GUESS (medium) submenu object
    unsigned sel;  // src: GUESS (medium) selected item index
    if (!menu->unk160) {
        if (params->args->unk10) {
            sel = menu->selectedIndex;
        } else {
            Inventory3DManager_UnloadInventoryItem(g_pInventory3DManager);
            return;
        }
    } else {
        sel = menu->pendingIndex;
        if (sel == 0xffffffffu)
            return;
    }
    InventoryEntryData* item = (InventoryEntryData*)(menu->entries[sel].unk00);  // src: GUESS (medium) 48-byte entry
    Inventory3DManager_LoadInventoryItem_3ddd0(g_pInventory3DManager, item);
}
