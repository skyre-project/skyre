// name: FavoritesMenu_ProcessHotkeyEvent  // src: GUESS (confidence: medium) (hotkey strings default/left/right/dual; calls FavoritesMenu-style slot equip/toggle helpers; called from Speec)
// sub_140a67280: FavoritesMenu hotkey handler (default / left / right / dual)
// Draft fk05 checked line by line against the retail asm (2026-11-26); it was a trap stub.
#include "types/Struct_140a67280.h"
#include "types/Struct_140a670e0.h"
#include <stdint.h>
#include <string.h>
#include "types/ActorEquipManager.h"
#include "types/BGSEquipSlot.h"
#include "global_names.h"  // global names
#include "static_fixed_name.h"

namespace {
// Struct_140a67280_DAT_1431a5690: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a67280_DAT_1431a5690 {
    unsigned char _pad_0[0x120];
    unsigned int enabledControls;  // 120  src: GUESS (low) (field of ControlMap)
};
static_assert(sizeof(Struct_140a67280_DAT_1431a5690) == 0x124, "Struct_140a67280_DAT_1431a5690 layout");
}
struct ControlMap;

struct Actor;

extern "C" void* BGSEquipSlot_GetLeftHandSlot();  // 14038fa30
extern "C" void* BGSEquipSlot_GetRightHandSlot();  // 14038fa40
extern "C" void ActorEquipManager_UnequipSlot(ActorEquipManager* self, Actor* actor, BGSEquipSlot* x, bool flag);  // 1406dce50
extern "C" unsigned char GetUserEventIndex(void* str);  // 14092cef0
extern "C" bool FavoritesMenu_UseHotkeyItem(unsigned char a1, long long a2);  // 14092d0d0
extern "C" void Menu_SendUserEvent(Struct_140a670e0* a1, unsigned char flag);  // 14098e7b0
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" char* __cdecl crt_strchr_a97e0(const char* Str, int Val);  // 1415a97e0
extern "C" void BSFixedString_Release_On_b0460();  // 1417b0460
extern "C" void BSFixedString_Release_On_b0470();  // 1417b0470
extern "C" void BSFixedString_Release_On_b04e0();  // 1417b04e0
extern "C" void BSFixedString_Release_On_b0510();  // 1417b0510

extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" char* DAT_1431a42f8;
extern "C" ControlMap* DAT_1431a5690;
extern "C" char* DAT_1431dfd78;
extern "C" Actor* DAT_143230778;

// static guard ints: 8 bytes after each BSFixedString (initdata has no label for them)

namespace {
struct FixedStr {
    char* data;
    __forceinline FixedStr(const char* s) { BSFixedString_ctor_b0f90(&data, s); }
    __forceinline ~FixedStr() { BSFixedString_Release(&data); }
};
}  // namespace

extern "C" void sub_140a67280(void* a1, Struct_140a670e0* userEvent /* src: GUESS (medium) */) {
    (void)a1;
    const Struct_140a67280* str = userEvent->userEvent;
    if (!str || !str->unk00)
        return;

    int* epoch = &_Init_thread_epoch;
    static StaticFixedName useDefaultHotkey("use_default_hotkey");
    static StaticFixedName useLeftHotkey("use_left_hotkey");
    static StaticFixedName useRightHotkey("use_right_hotkey");
    static StaticFixedName useDualHotkey("use_dual_hotkey");

    unsigned char key = GetUserEventIndex(&userEvent->userEvent);
    bool handled = false;

    if (!g_pMenuControls[0x81] && (((Struct_140a67280_DAT_1431a5690*)ControlMap_pInstance)->enabledControls & 0x908) == 0x908) {
        if (key == 0xFF) {
            char buf[0x40] = {0};
            strcpy_s(buf, 0x40, (const char*)userEvent->userEvent);
            char* sep = crt_strchr_a97e0(buf, '|');
            *sep = 0;
            FixedStr leftStr(buf);
            FixedStr rightStr(sep + 1);

            Actor* player = g_pPlayer;
            ActorEquipManager* equipMgr = (ActorEquipManager*)ActorEquipManager_pInstance;
            BGSEquipSlot* rightSlot = (BGSEquipSlot*)BGSEquipSlot_GetRightHandSlot();
            ActorEquipManager_UnequipSlot(equipMgr, player, rightSlot, false);

            Actor* player2 = g_pPlayer;
            ActorEquipManager* equipMgr2 = (ActorEquipManager*)ActorEquipManager_pInstance;
            BGSEquipSlot* leftSlot = (BGSEquipSlot*)BGSEquipSlot_GetLeftHandSlot();
            ActorEquipManager_UnequipSlot(equipMgr2, player2, leftSlot, false);

            BGSEquipSlot* rSlot = (BGSEquipSlot*)BGSEquipSlot_GetRightHandSlot();  // src: GUESS (confidence: medium) (read off the code: rSlot -> BGSEquipSlot)
            unsigned char rKey = GetUserEventIndex(&rightStr.data);
            if (FavoritesMenu_UseHotkeyItem(rKey, (long long)rSlot)) {
                BGSEquipSlot* lSlot = (BGSEquipSlot*)BGSEquipSlot_GetLeftHandSlot();  // src: GUESS (confidence: medium) (read off the code: lSlot -> BGSEquipSlot)
                unsigned char lKey = GetUserEventIndex(&leftStr.data);
                if (FavoritesMenu_UseHotkeyItem(lKey, (long long)lSlot)) {
                    handled = true;
                } else {
                    handled = false;
                }
            } else {
                handled = false;
            }
        } else {
            char* cmd = (char*)userEvent->unk10;
            if (cmd == useDefaultHotkey.data) {
                handled = FavoritesMenu_UseHotkeyItem(key, 0);
            } else if (cmd == useLeftHotkey.data) {
                BGSEquipSlot* lSlot = (BGSEquipSlot*)BGSEquipSlot_GetLeftHandSlot();
                handled = FavoritesMenu_UseHotkeyItem(key, (long long)lSlot);
            } else if (cmd == useRightHotkey.data) {
                void* rSlot = BGSEquipSlot_GetRightHandSlot();
                handled = FavoritesMenu_UseHotkeyItem(key, (long long)rSlot);
            } else if (cmd == useDualHotkey.data) {
                ActorEquipManager_pInstance[1] = 0;
                Actor* player = g_pPlayer;
                ActorEquipManager* equipMgr = (ActorEquipManager*)ActorEquipManager_pInstance;
                BGSEquipSlot* rightSlot = (BGSEquipSlot*)BGSEquipSlot_GetRightHandSlot();
                ActorEquipManager_UnequipSlot(equipMgr, player, rightSlot, false);

                Actor* player2 = g_pPlayer;
                ActorEquipManager* equipMgr2 = (ActorEquipManager*)ActorEquipManager_pInstance;
                BGSEquipSlot* leftSlot = (BGSEquipSlot*)BGSEquipSlot_GetLeftHandSlot();
                ActorEquipManager_UnequipSlot(equipMgr2, player2, leftSlot, false);

                ActorEquipManager_pInstance[1] = 1;
                void* rSlot = BGSEquipSlot_GetRightHandSlot();
                bool okR = FavoritesMenu_UseHotkeyItem(key, (long long)rSlot);
                BGSEquipSlot* lSlot = (BGSEquipSlot*)BGSEquipSlot_GetLeftHandSlot();
                bool okL = FavoritesMenu_UseHotkeyItem(key, (long long)lSlot);
                handled = okR;
                if (okR || okL)
                    handled = true;
            }
        }
    }

    Menu_SendUserEvent(userEvent, handled);
}
