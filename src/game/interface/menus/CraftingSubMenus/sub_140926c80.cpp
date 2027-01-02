// name: CraftingSubMenus::OnSelectionActivated  // src: GUESS (confidence: low) (indexes the selected list entry and calls its virtual +0x10 with a bool; otherwise falls back to Unl)
// sub_140926c80: crafting submenu UI callback: with arguments, unless (+0x1a0 set and +0x20c != 0): the selection (+0x208)
// inside the list (count +0x128) -> virtual +0x10 of entries(+0x118)[sel] (entry, args[0].bool); else
// sub_14093e1c0(*DAT_1432309f8).
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   cmp dword [rcx+0x30],0; mov rdx,rcx; jbe R; mov rax,[rcx+0x18]; cmp qword [rax+0x1a0],0; je S;
//   cmp dword [rax+0x20c],0; jne R; S: mov ecx,[rax+0x208]; cmp ecx,[rax+0x128]; jae CLR; ...
//   movzx edx,byte [rax+0x10]; jmp [r8+0x10]; CLR: mov rcx,[1432309f8]; jmp sub_14093e1c0; R: ret
#include "types/Inventory3DManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140926c80_params_unk28: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140926c80_params::unk28; class not known)
struct Struct_140926c80_params_unk28 {
    unsigned char _pad_0[0x10];
    unsigned char unk10;  // 10
};
static_assert(sizeof(Struct_140926c80_params_unk28) == 0x11, "Struct_140926c80_params_unk28 layout");
}

namespace {
// Struct_140926c80_params: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140926c80_params {
    unsigned char _pad_0[0x18];
    void* menu;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    Struct_140926c80_params_unk28* args;  // 28  src: GUESS (medium)
    unsigned int argCount;                    // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140926c80_params) == 0x38, "Struct_140926c80_params layout");
}

namespace {
// Struct_140926c80_menu: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140926c80_menu {
    unsigned char _pad_0[0x118];
    void* entries;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x8];
    unsigned int count;  // 128  src: GUESS (medium)
    unsigned char _pad_12C[0x74];
    void* unk1A0;  // 1A0
    unsigned char _pad_1A8[0x60];
    unsigned int sel;                // 208  src: GUESS (low)
    int unk20C;                         // 20C
};
static_assert(sizeof(Struct_140926c80_menu) == 0x210, "Struct_140926c80_menu layout");
}
extern "C" Inventory3DManager* DAT_1432309f8;  // Inventory3DManager (callee dir)

extern "C" void sub_140926c80(Struct_140926c80_params* params /* src: GUESS (medium) */) {
    if (params->argCount > 0) {
        Struct_140926c80_menu* menu = (Struct_140926c80_menu*)params->menu;  // src: GUESS (medium)
        if (menu->unk1A0 && menu->unk20C != 0)
            return;
        unsigned sel = menu->sel;  // src: GUESS (medium)
        if (sel < menu->count) {
            char* e = ((char**)menu->entries)[sel];  // src: GUESS (medium)
            unsigned char flag = params->args->unk10;  // src: GUESS (low)
            (*(void (**)(char*, unsigned))(*(char**)e + 0x10))(e, flag);
            return;
        }
        g_pInventory3DManager->UnloadInventoryItem();
    }
}
