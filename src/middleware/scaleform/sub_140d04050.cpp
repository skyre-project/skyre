// name: UserEvents::UserEvents  // src: LE_MAP (??0UserEvents@@QAE@XZ, matched by unique string "Right Attack/Block")
// sub_140d04050: populate input action-name table at a1+0x8..0x338, store a1 to global, return a1.
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d04050_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d04050_a1 {
    unsigned char _pad_0[0x318];
    void* unk318;  // 318
};
static_assert(sizeof(Struct_140d04050_a1) == 0x320, "Struct_140d04050_a1 layout");
}

extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void* DAT_1432048d0;

namespace {
struct Hold {
    char* p;
    __forceinline Hold(char* q) : p(q) {}
    __forceinline ~Hold() {}
};
__forceinline void Reg(char* base, unsigned off, const char* s) {
    Hold h(base + off);
    BSFixedString_ctor_b0f90((char**)(base + off), s);
}
}

extern "C" char* sub_140d04050(Struct_140d04050_a1* a1) {
    g_pUserEvents = a1;
    Reg((char*)a1, 0x8, "Forward");
    Reg((char*)a1, 0x10, "Back");
    Reg((char*)a1, 0x18, "Strafe Left");
    Reg((char*)a1, 0x20, "Strafe Right");
    Reg((char*)a1, 0x28, "Move");
    Reg((char*)a1, 0x30, "Look");
    Reg((char*)a1, 0x38, "Activate");
    Reg((char*)a1, 0x40, "Left Attack/Block");
    Reg((char*)a1, 0x48, "Right Attack/Block");
    Reg((char*)a1, 0x50, "Dual Attack");
    Reg((char*)a1, 0x58, "ForceRelease");
    Reg((char*)a1, 0x60, "Pause");
    Reg((char*)a1, 0x68, "Ready Weapon");
    Reg((char*)a1, 0x70, "Toggle POV");
    Reg((char*)a1, 0x78, "Jump");
    Reg((char*)a1, 0x80, "Journal");
    Reg((char*)a1, 0x88, "Sprint");
    Reg((char*)a1, 0x90, "Sneak");
    Reg((char*)a1, 0x98, "Shout");
    Reg((char*)a1, 0xA0, "KinectShout");
    Reg((char*)a1, 0xA8, "Grab");
    Reg((char*)a1, 0xB0, "Run");
    Reg((char*)a1, 0xB8, "Toggle Always Run");
    Reg((char*)a1, 0xC0, "Auto-Move");
    Reg((char*)a1, 0xC8, "Quicksave");
    Reg((char*)a1, 0xD0, "Quickload");
    Reg((char*)a1, 0xD8, "NewSave");
    Reg((char*)a1, 0xE0, "Inventory");
    Reg((char*)a1, 0xE8, "Stats");
    Reg((char*)a1, 0xF0, "Map");
    Reg((char*)a1, 0xF8, "Screenshot");
    Reg((char*)a1, 0x100, "Multi-Screenshot");
    Reg((char*)a1, 0x108, "Console");
    Reg((char*)a1, 0x110, "CameraPath");
    Reg((char*)a1, 0x118, "Tween Menu");
    Reg((char*)a1, 0x120, "Take All");
    Reg((char*)a1, 0x128, "Accept");
    Reg((char*)a1, 0x130, "Cancel");
    Reg((char*)a1, 0x138, "Up");
    Reg((char*)a1, 0x140, "Down");
    Reg((char*)a1, 0x148, "Left");
    Reg((char*)a1, 0x150, "Right");
    Reg((char*)a1, 0x158, "PageUp");
    Reg((char*)a1, 0x160, "PageDown");
    Reg((char*)a1, 0x168, "Pick");
    Reg((char*)a1, 0x170, "PickNext");
    Reg((char*)a1, 0x178, "PickPrevious");
    Reg((char*)a1, 0x180, "Cursor");
    Reg((char*)a1, 0x188, "Kinect");
    Reg((char*)a1, 0x190, "SprintStart");
    Reg((char*)a1, 0x198, "SprintStop");
    Reg((char*)a1, 0x1A0, "sneakStart");
    Reg((char*)a1, 0x1A8, "sneakStop");
    Reg((char*)a1, 0x1B0, "blockStart");
    Reg((char*)a1, 0x1B8, "blockStop");
    Reg((char*)a1, 0x1C0, "blockBash");
    Reg((char*)a1, 0x1C8, "attackStart");
    Reg((char*)a1, 0x1D0, "attackPowerStart");
    Reg((char*)a1, 0x1D8, "reverseDirection");
    Reg((char*)a1, 0x1E0, "Unequip");
    Reg((char*)a1, 0x1E8, "Zoom In");
    Reg((char*)a1, 0x1F0, "Zoom Out");
    Reg((char*)a1, 0x1F8, "RotateItem");
    Reg((char*)a1, 0x200, "Left Stick");
    Reg((char*)a1, 0x208, "PrevPage");
    Reg((char*)a1, 0x210, "NextPage");
    Reg((char*)a1, 0x218, "PrevSubPage");
    Reg((char*)a1, 0x220, "NextSubPage");
    Reg((char*)a1, 0x228, "LeftEquip");
    Reg((char*)a1, 0x230, "RightEquip");
    Reg((char*)a1, 0x238, "ToggleFavorite");
    Reg((char*)a1, 0x240, "Favorites");
    Reg((char*)a1, 0x248, "Hotkey1");
    Reg((char*)a1, 0x250, "Hotkey2");
    Reg((char*)a1, 0x258, "Hotkey3");
    Reg((char*)a1, 0x260, "Hotkey4");
    Reg((char*)a1, 0x268, "Hotkey5");
    Reg((char*)a1, 0x270, "Hotkey6");
    Reg((char*)a1, 0x278, "Hotkey7");
    Reg((char*)a1, 0x280, "Hotkey8");
    Reg((char*)a1, 0x288, "Quick Inventory");
    Reg((char*)a1, 0x290, "Quick Magic");
    Reg((char*)a1, 0x298, "Quick Stats");
    Reg((char*)a1, 0x2A0, "Quick Map");
    Reg((char*)a1, 0x2A8, "ToggleCursor");
    Reg((char*)a1, 0x2B0, "Wait");
    Reg((char*)a1, 0x2B8, "Click");
    Reg((char*)a1, 0x2C0, "MapLookMode");
    Reg((char*)a1, 0x2C8, "Equip");
    Reg((char*)a1, 0x2D0, "DropItem");
    Reg((char*)a1, 0x2D8, "Rotate");
    Reg((char*)a1, 0x2E0, "NextFocus");
    Reg((char*)a1, 0x2E8, "PreviousFocus");
    Reg((char*)a1, 0x2F0, "SetActiveQuest");
    Reg((char*)a1, 0x2F8, "PlacePlayerMarker");
    Reg((char*)a1, 0x300, "XButton");
    Reg((char*)a1, 0x308, "YButton");
    Reg((char*)a1, 0x310, "ChargeItem");
    a1->unk318 = 0;
    Reg((char*)a1, 0x320, "PlayerPosition");
    Reg((char*)a1, 0x328, "LocalMap");
    Reg((char*)a1, 0x330, "LocalMapMoveMode");
    Reg((char*)a1, 0x338, "Item Zoom");
    return (char*)a1;
}
