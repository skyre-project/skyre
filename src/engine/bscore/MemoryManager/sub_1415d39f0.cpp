// name: UIManager::Update  // src: GUESS (confidence: low) (iterates fixed child slots calling vtable+0x88 with UI_homePage/UI_detailsPage vtable checks, then t)
// sub_1415d39f0: if global->+0x88 != 2, call +0x18/+0x30 (special-cased for UI_homePage/UI_detailsPage vtables) and virtual slot 0x88 on several children; then tail-dispatch slot 0x88 on +0x60.
#include "types/UI_page.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415d39f0_uiManager: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415d39f0_uiManager {
    unsigned char _pad_0[0x18];
    char* unk18;                        // 18
    char* unk20;                        // 20
    char* unk28;                        // 28
    char* unk30;                        // 30
    char* unk38;                        // 38
    char* unk40;                        // 40
    unsigned char _pad_48[0x8];
    char* unk50;                        // 50
    char* unk58;                        // 58
    char* unk60;                        // 60
    unsigned char _pad_68[0x20];
    int unk88;  // 88
    unsigned char _pad_8C[0x4];
};
static_assert(sizeof(Struct_1415d39f0_uiManager) == 0x90, "Struct_1415d39f0_uiManager layout");
}
#define VCALL0(o) (*(void (**)(void*))(*(char**)(o) + 0x88))((void*)(o))
extern "C" void CreationsMenu_RebuildBottomBar(UI_page* self);  // 1415f2570
extern "C" char DAT_141b5a5a8[];
extern "C" char DAT_141b58240[];
extern "C" char* DAT_14369acb8;

extern "C" long long sub_1415d39f0() {
    char* uiManager = g_MemoryManager_Shutdown_bb9b0_pGlobalMgr;  // src: GUESS (medium) global UI manager object; +0x88 is a state field
    if (((Struct_1415d39f0_uiManager*)uiManager)->unk88 != 2) {
        UI_page* firstChild = (UI_page*)((Struct_1415d39f0_uiManager*)uiManager)->unk18;  // src: GUESS (low) child at +0x18
        if (*(void**)firstChild == (void*)UI_homePage_vftable)
            CreationsMenu_RebuildBottomBar(firstChild);
        else
            VCALL0((char*)firstChild);
        VCALL0(((Struct_1415d39f0_uiManager*)uiManager)->unk20);
        VCALL0(((Struct_1415d39f0_uiManager*)uiManager)->unk28);
        UI_page* secondChild = (UI_page*)((Struct_1415d39f0_uiManager*)uiManager)->unk30;  // src: GUESS (low) child at +0x30
        if (*(void**)secondChild == (void*)UI_detailsPage_vftable)
            CreationsMenu_RebuildBottomBar(secondChild);
        else
            VCALL0((char*)secondChild);
        VCALL0(((Struct_1415d39f0_uiManager*)uiManager)->unk38);
        VCALL0(((Struct_1415d39f0_uiManager*)uiManager)->unk40);
        VCALL0(((Struct_1415d39f0_uiManager*)uiManager)->unk50);
        VCALL0(((Struct_1415d39f0_uiManager*)uiManager)->unk58);
    }
    char* tailObj = ((Struct_1415d39f0_uiManager*)uiManager)->unk60;  // src: GUESS (low) object dispatched last
    return (*(long long (**)(void*))(*(char**)tailObj + 0x88))(tailObj);
}
