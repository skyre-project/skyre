// name: MenuControls::UpdateInputFlagsFromAction  // src: GUESS (confidence: medium) (clears global flags, then maps action name strings to input-state flags by mode and press/release)
// sub_1415b9e20: maps input event action strings to global menu input state flags.
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" uint64_t DAT_1420daa60;
extern "C" uint32_t DAT_1420daa68;
extern "C" uint32_t DAT_1420daa6c;
extern "C" uint8_t DAT_1420daa70;
extern "C" uint8_t DAT_1420daa71;
extern "C" uint8_t DAT_1420daa72;
extern "C" uint8_t DAT_1420daa73;
extern "C" uint8_t DAT_1420daa74;
extern "C" uint8_t DAT_1420daa75;
extern "C" uint8_t DAT_1420daa76;
extern "C" uint8_t DAT_1420daa77;
extern "C" uint8_t DAT_1420daa78;
extern "C" uint8_t DAT_1420daa79;
extern "C" uint8_t DAT_1420daa7a;
extern "C" uint8_t DAT_1420daa7b;
extern "C" uint8_t DAT_1420daa7c;
extern "C" uint8_t DAT_1420daa7d;
extern "C" uint8_t DAT_1420daa7e;
extern "C" uint8_t DAT_1420daa7f;
extern "C" uint8_t DAT_1420daa80;
extern "C" uint8_t DAT_1420daa81;
extern "C" uint8_t DAT_1420daa83;
extern "C" uint8_t DAT_1420daa84;
extern "C" uint8_t DAT_1420daa85;
extern "C" uint8_t DAT_1420daa86;
extern "C" uint8_t DAT_1420daa87;

extern "C" void sub_1415b9e20(int inputMode /* src: GUESS (low) */, int isReleased /* src: GUESS (low) */, const char* actionName /* src: GUESS (high) */) {
    // Clear the per-event state flags before mapping the new action.
    *(uint64_t*)&g_MenuControls_UpdateInputFlagsFromAction_flag = 0;
    *(uint64_t*)&g_MenuControls_UpdateInputFlagsFromAction_flag_10 = 0;
    g_MenuControls_UpdateInputFlagsFromAction_flag_9 = 0;
    *(uint32_t*)&g_MenuControls_UpdateInputFlagsFromAction_flag_19 = 0;
    *(uint16_t*)&g_MenuControls_UpdateInputFlagsFromAction_flag_18 = 0;
    g_MenuControls_UpdateInputFlagsFromAction_float = 0;

    if (inputMode == 1 && !g_UIPageManager_SetPageState_flag) {
        if (!strcmp("Click", actionName) || !strcmp("Right Attack/Block", actionName)) {
            g_MenuControls_UpdateInputFlagsFromAction_flag_22 = 1;
            return;
        }
        if (!strcmp("MouseScrollUp", actionName)) {
            g_MenuControls_UpdateInputFlagsFromAction_count++;
            return;
        }
        if (!strcmp("MouseScrollDown", actionName)) {
            g_MenuControls_UpdateInputFlagsFromAction_count_2++;
        }
        return;
    }

    if (isReleased == 0) {
        if (!strcmp("Left", actionName)) {
            g_MenuControls_UpdateInputFlagsFromAction_flag = 1;
            return;
        }
        if (!strcmp("Right", actionName)) {
            g_MenuControls_UpdateInputFlagsFromAction_flag_2 = 1;
            return;
        }
        if (!strcmp("Up", actionName) || !strcmp("Forward", actionName)) {
            g_MenuControls_UpdateInputFlagsFromAction_flag_3 = 1;
            return;
        }
        if (!strcmp("Down", actionName)) {
            g_MenuControls_UpdateInputFlagsFromAction_flag_4 = 1;
            return;
        }
        if (!strcmp("Back", actionName)) {
            g_MenuControls_UpdateInputFlagsFromAction_flag_4 = 1;
            return;
        }
        if (!strcmp("Accept", actionName) || !strcmp("Activate", actionName)) {
            g_MenuControls_UpdateInputFlagsFromAction_flag_21 = 1;
            return;
        }
        if (!strcmp("Click", actionName)) {
            g_MenuControls_UpdateInputFlagsFromAction_flag_21 = 1;
            return;
        }
        if (!strcmp("Cancel", actionName) || !strcmp("Tween Menu", actionName)) {
            g_MenuControls_UpdateInputFlagsFromAction_flag_19 = 1;
            return;
        }
        if (!strcmp("DeleteKey", actionName)) {
            g_MenuControls_UpdateInputFlagsFromAction_flag_20 = 1;
            return;
        }

        int searchCmp = strcmp("SearchEdit", actionName);  // src: GUESS (medium)
        if (g_UIPageManager_SetPageState_flag) {
            if (!searchCmp) {
                g_MenuControls_UpdateInputFlagsFromAction_flag_6 = 1;
                g_MenuControls_UpdateInputFlagsFromAction_flag_10 = 1;
                g_MenuControls_UpdateInputFlagsFromAction_flag_17 = 1;
                return;
            }
            if (!strcmp("Options", actionName)) {
                g_MenuControls_UpdateInputFlagsFromAction_flag_11 = 1;
                return;
            }
            if (!strcmp("LikeUnlike", actionName)) {
                g_MenuControls_UpdateInputFlagsFromAction_flag_12 = 1;
                return;
            }
            if (!strcmp("PurchaseCredits", actionName)) {
                g_MenuControls_UpdateInputFlagsFromAction_flag_7 = 1;
                return;
            }
            if (!strcmp("LoadOrderAndDelete", actionName)) {
                g_MenuControls_UpdateInputFlagsFromAction_flag_9 = 1;
                return;
            }
            if (!strcmp("CategorySideBar", actionName)) {
                g_MenuControls_UpdateInputFlagsFromAction_flag_8 = 1;
                return;
            }
            if (!strcmp("Filter", actionName)) {
                g_MenuControls_UpdateInputFlagsFromAction_flag_13 = 1;
                g_MenuControls_UpdateInputFlagsFromAction_flag_5 = 1;
                return;
            }
            if (!strcmp("Wait", actionName)) {
                g_MenuControls_UpdateInputFlagsFromAction_flag_18 = 1;
                return;
            }
        } else {
            if (!searchCmp) {
                g_MenuControls_UpdateInputFlagsFromAction_flag_6 = 1;
                g_MenuControls_UpdateInputFlagsFromAction_flag_10 = 1;
                return;
            }
            if (!strcmp("Filter", actionName)) {
                g_MenuControls_UpdateInputFlagsFromAction_flag_13 = 1;
                return;
            }
            if (!strcmp("Options", actionName)) {
                g_MenuControls_UpdateInputFlagsFromAction_flag_11 = 1;
                return;
            }
            if (!strcmp("PurchaseCredits", actionName)) {
                g_MenuControls_UpdateInputFlagsFromAction_flag_7 = 1;
                return;
            }
            if (!strcmp("LoadOrderAndDelete", actionName)) {
                g_MenuControls_UpdateInputFlagsFromAction_flag_9 = 1;
                return;
            }
            if (!strcmp("CategorySideBar", actionName)) {
                g_MenuControls_UpdateInputFlagsFromAction_flag_8 = 1;
                return;
            }
            if (!strcmp("HomeKey", actionName)) {
                g_MenuControls_UpdateInputFlagsFromAction_flag_14 = 1;
                return;
            }
            if (!strcmp("EndKey", actionName)) {
                g_MenuControls_UpdateInputFlagsFromAction_flag_15 = 1;
                return;
            }
            if (!strcmp("LikeUnlike", actionName)) {
                g_MenuControls_UpdateInputFlagsFromAction_flag_12 = 1;
                return;
            }
            if (!strcmp("F1", actionName)) {
                g_MenuControls_UpdateInputFlagsFromAction_flag_16 = 1;
                return;
            }
            if (!strcmp("Auto-Move", actionName)) {
                g_MenuControls_UpdateInputFlagsFromAction_flag_18 = 1;
                return;
            }
        }
    } else if (isReleased == 1) {
        if (!strcmp("Left", actionName)) {
            g_MenuControls_UpdateInputFlagsFromAction_flag = 1;
            return;
        }
        if (!strcmp("Right", actionName)) {
            g_MenuControls_UpdateInputFlagsFromAction_flag_2 = 1;
            return;
        }
        if (!strcmp("Up", actionName) || !strcmp("Forward", actionName)) {
            g_MenuControls_UpdateInputFlagsFromAction_flag_3 = 1;
            return;
        }
        if (!strcmp("Down", actionName)) {
            g_MenuControls_UpdateInputFlagsFromAction_flag_4 = 1;
            return;
        }
        if (!strcmp("Back", actionName)) {
            g_MenuControls_UpdateInputFlagsFromAction_flag_4 = 1;
            return;
        }
        if (!strcmp("DeleteKey", actionName)) {
            g_MenuControls_UpdateInputFlagsFromAction_flag_20 = 1;
            return;
        }
    }
}
