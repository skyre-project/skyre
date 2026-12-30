// name: CraftingSubMenu::Update3DItemPreview  // src: GUESS (confidence: medium) (Loads the selected item into Inventory3DManager when the flag is set and the selection is valid, oth)
// sub_140926bd0: crafting submenu UI callback: with arguments, no busy pointer (+0x170) and the selection (+0x188) inside the
// item list (count +0x110): args[0].bool -> sub_14093ddd0(*DAT_1432309f8, items(+0x100)[sel] (16-byte entries),
// sel in r8); otherwise sub_14093e1c0(*DAT_1432309f8).
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   cmp dword [rcx+0x30],0; jbe R; mov rdx,[rcx+0x18]; cmp qword [rdx+0x170],0; jne R; mov r8d,[rdx+0x188];
//   cmp r8d,[rdx+0x110]; jae CLR; mov rax,[rcx+0x28]; cmp byte [rax+0x10],0; je CLR; ... jmp sub_14093ddd0;
//   CLR: mov rcx,[1432309f8]; jmp sub_14093e1c0; R: ret
#include "types/Inventory3DManager.h"
#include "types/InventoryEntryData.h"
#include "global_names.h"  // global names

namespace {
// Struct_140926bd0_unk100_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140926bd0_unk100_el {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140926bd0_unk100_el) == 0x10, "Struct_140926bd0_unk100_el layout");
}

namespace {
// Struct_140926bd0_callArgs_unk28: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140926bd0_callArgs::unk28; class not known)
struct Struct_140926bd0_callArgs_unk28 {
    unsigned char _pad_0[0x10];
    unsigned char unk10;  // 10
};
static_assert(sizeof(Struct_140926bd0_callArgs_unk28) == 0x11, "Struct_140926bd0_callArgs_unk28 layout");
}

namespace {
struct Struct_140926bd0_submenu;
}
namespace {
// Struct_140926bd0_callArgs: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140926bd0_callArgs {
    unsigned char _pad_0[0x18];
    Struct_140926bd0_submenu* submenu;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    Struct_140926bd0_callArgs_unk28* args;  // 28  src: GUESS (medium)
    unsigned int argCount;                      // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140926bd0_callArgs) == 0x38, "Struct_140926bd0_callArgs layout");
}

namespace {
// Struct_140926bd0_submenu: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140926bd0_submenu {
    unsigned char _pad_0[0x100];
    Struct_140926bd0_unk100_el* entries;  // 100  src: GUESS (medium)
    unsigned char _pad_108[0x8];
    unsigned int count;  // 110  src: GUESS (medium)
    unsigned char _pad_114[0x5C];
    void* unk170;  // 170
    unsigned char _pad_178[0x10];
    unsigned int selIndex;  // 188  src: GUESS (low)
    unsigned char _pad_18C[0x4];
};
static_assert(sizeof(Struct_140926bd0_submenu) == 0x190, "Struct_140926bd0_submenu layout");
}
extern "C" Inventory3DManager* DAT_1432309f8;  // Inventory3DManager (callee dir)
extern "C" void Inventory3DManager_LoadInventoryItem_3ddd0(char* mgr, InventoryEntryData* item, unsigned sel);  // 14093ddd0

extern "C" void sub_140926bd0(Struct_140926bd0_callArgs* callArgs /* src: GUESS (medium) */) {
    if (callArgs->argCount == 0)
        return;
    Struct_140926bd0_submenu* submenu = callArgs->submenu;  // src: GUESS (medium) crafting submenu
    if (submenu->unk170)
        return;
    unsigned selIndex = submenu->selIndex;  // src: GUESS (medium) current selection
    if (selIndex < submenu->count && callArgs->args->unk10) {
        InventoryEntryData* selectedItem = (InventoryEntryData*)(submenu->entries[selIndex].unk00);  // src: GUESS (medium) 16-byte item entry
        Inventory3DManager_LoadInventoryItem_3ddd0((char*)g_pInventory3DManager, selectedItem, selIndex);
        return;
    }
    g_pInventory3DManager->UnloadInventoryItem();
}
