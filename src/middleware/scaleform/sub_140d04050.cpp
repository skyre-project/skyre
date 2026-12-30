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

extern "C" char* sub_140d04050(Struct_140d04050_a1* userEvents /* src: GUESS (high) */) {
    g_pUserEvents = userEvents;
    Reg((char*)userEvents, 0x8, "Forward");
    Reg((char*)userEvents, 0x10, "Back");
    Reg((char*)userEvents, 0x18, "Strafe Left");
    Reg((char*)userEvents, 0x20, "Strafe Right");
    Reg((char*)userEvents, 0x28, "Move");
    Reg((char*)userEvents, 0x30, "Look");
    Reg((char*)userEvents, 0x38, "Activate");
    Reg((char*)userEvents, 0x40, "Left Attack/Block");
    Reg((char*)userEvents, 0x48, "Right Attack/Block");
    Reg((char*)userEvents, 0x50, "Dual Attack");
    Reg((char*)userEvents, 0x58, "ForceRelease");
    Reg((char*)userEvents, 0x60, "Pause");
    Reg((char*)userEvents, 0x68, "Ready Weapon");
    Reg((char*)userEvents, 0x70, "Toggle POV");
    Reg((char*)userEvents, 0x78, "Jump");
    Reg((char*)userEvents, 0x80, "Journal");
    Reg((char*)userEvents, 0x88, "Sprint");
    Reg((char*)userEvents, 0x90, "Sneak");
    Reg((char*)userEvents, 0x98, "Shout");
    Reg((char*)userEvents, 0xA0, "KinectShout");
    Reg((char*)userEvents, 0xA8, "Grab");
    Reg((char*)userEvents, 0xB0, "Run");
    Reg((char*)userEvents, 0xB8, "Toggle Always Run");
    Reg((char*)userEvents, 0xC0, "Auto-Move");
    Reg((char*)userEvents, 0xC8, "Quicksave");
    Reg((char*)userEvents, 0xD0, "Quickload");
    Reg((char*)userEvents, 0xD8, "NewSave");
    Reg((char*)userEvents, 0xE0, "Inventory");
    Reg((char*)userEvents, 0xE8, "Stats");
    Reg((char*)userEvents, 0xF0, "Map");
    Reg((char*)userEvents, 0xF8, "Screenshot");
    Reg((char*)userEvents, 0x100, "Multi-Screenshot");
    Reg((char*)userEvents, 0x108, "Console");
    Reg((char*)userEvents, 0x110, "CameraPath");
    Reg((char*)userEvents, 0x118, "Tween Menu");
    Reg((char*)userEvents, 0x120, "Take All");
    Reg((char*)userEvents, 0x128, "Accept");
    Reg((char*)userEvents, 0x130, "Cancel");
    Reg((char*)userEvents, 0x138, "Up");
    Reg((char*)userEvents, 0x140, "Down");
    Reg((char*)userEvents, 0x148, "Left");
    Reg((char*)userEvents, 0x150, "Right");
    Reg((char*)userEvents, 0x158, "PageUp");
    Reg((char*)userEvents, 0x160, "PageDown");
    Reg((char*)userEvents, 0x168, "Pick");
    Reg((char*)userEvents, 0x170, "PickNext");
    Reg((char*)userEvents, 0x178, "PickPrevious");
    Reg((char*)userEvents, 0x180, "Cursor");
    Reg((char*)userEvents, 0x188, "Kinect");
    Reg((char*)userEvents, 0x190, "SprintStart");
    Reg((char*)userEvents, 0x198, "SprintStop");
    Reg((char*)userEvents, 0x1A0, "sneakStart");
    Reg((char*)userEvents, 0x1A8, "sneakStop");
    Reg((char*)userEvents, 0x1B0, "blockStart");
    Reg((char*)userEvents, 0x1B8, "blockStop");
    Reg((char*)userEvents, 0x1C0, "blockBash");
    Reg((char*)userEvents, 0x1C8, "attackStart");
    Reg((char*)userEvents, 0x1D0, "attackPowerStart");
    Reg((char*)userEvents, 0x1D8, "reverseDirection");
    Reg((char*)userEvents, 0x1E0, "Unequip");
    Reg((char*)userEvents, 0x1E8, "Zoom In");
    Reg((char*)userEvents, 0x1F0, "Zoom Out");
    Reg((char*)userEvents, 0x1F8, "RotateItem");
    Reg((char*)userEvents, 0x200, "Left Stick");
    Reg((char*)userEvents, 0x208, "PrevPage");
    Reg((char*)userEvents, 0x210, "NextPage");
    Reg((char*)userEvents, 0x218, "PrevSubPage");
    Reg((char*)userEvents, 0x220, "NextSubPage");
    Reg((char*)userEvents, 0x228, "LeftEquip");
    Reg((char*)userEvents, 0x230, "RightEquip");
    Reg((char*)userEvents, 0x238, "ToggleFavorite");
    Reg((char*)userEvents, 0x240, "Favorites");
    Reg((char*)userEvents, 0x248, "Hotkey1");
    Reg((char*)userEvents, 0x250, "Hotkey2");
    Reg((char*)userEvents, 0x258, "Hotkey3");
    Reg((char*)userEvents, 0x260, "Hotkey4");
    Reg((char*)userEvents, 0x268, "Hotkey5");
    Reg((char*)userEvents, 0x270, "Hotkey6");
    Reg((char*)userEvents, 0x278, "Hotkey7");
    Reg((char*)userEvents, 0x280, "Hotkey8");
    Reg((char*)userEvents, 0x288, "Quick Inventory");
    Reg((char*)userEvents, 0x290, "Quick Magic");
    Reg((char*)userEvents, 0x298, "Quick Stats");
    Reg((char*)userEvents, 0x2A0, "Quick Map");
    Reg((char*)userEvents, 0x2A8, "ToggleCursor");
    Reg((char*)userEvents, 0x2B0, "Wait");
    Reg((char*)userEvents, 0x2B8, "Click");
    Reg((char*)userEvents, 0x2C0, "MapLookMode");
    Reg((char*)userEvents, 0x2C8, "Equip");
    Reg((char*)userEvents, 0x2D0, "DropItem");
    Reg((char*)userEvents, 0x2D8, "Rotate");
    Reg((char*)userEvents, 0x2E0, "NextFocus");
    Reg((char*)userEvents, 0x2E8, "PreviousFocus");
    Reg((char*)userEvents, 0x2F0, "SetActiveQuest");
    Reg((char*)userEvents, 0x2F8, "PlacePlayerMarker");
    Reg((char*)userEvents, 0x300, "XButton");
    Reg((char*)userEvents, 0x308, "YButton");
    Reg((char*)userEvents, 0x310, "ChargeItem");
    userEvents->unk318 = 0;
    Reg((char*)userEvents, 0x320, "PlayerPosition");
    Reg((char*)userEvents, 0x328, "LocalMap");
    Reg((char*)userEvents, 0x330, "LocalMapMoveMode");
    Reg((char*)userEvents, 0x338, "Item Zoom");
    return (char*)userEvents;
}
