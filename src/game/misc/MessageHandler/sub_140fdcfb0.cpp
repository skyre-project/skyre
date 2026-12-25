// name: MessageHandler::MessageBoxCBTHookProc  // src: LE_MAP (?MessageBoxCBTHookProc@MessageHandler@@KGHHIJ@Z, matched by unique string "Yes to all")
// Keyboard hook proc: on HCBT-style code 5, relabels the "Yes to all" button and unhooks, else chains to next hook.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" HHOOK DAT_14332def0;
extern "C" BOOL CALLBACK MessageHandler_IsCancelButton(HWND, LPARAM);  // 140fdd0a0

extern "C" LRESULT sub_140fdcfb0(int code /* src: GUESS (high) */, HWND dialog /* src: GUESS (medium) */, LPARAM lParam /* src: GUESS (medium) */) {
    if (code < 0)
        return CallNextHookEx(MessageHandler_hMessageBoxHook, code, (WPARAM)dialog, lParam);
    // code 5 is HCBT_ACTIVATE: the message box is being shown
    if (code == 5) {
        LPARAM yesAllButton = 0;  // src: GUESS (low)
        HWND yesItem = GetDlgItem(dialog, 6);  // src: GUESS (medium)
        HWND noItem = GetDlgItem(dialog, 7);  // src: GUESS (medium)
        EnumChildWindows(dialog, MessageHandler_IsCancelButton, (LPARAM)&yesAllButton);
        if (yesAllButton && yesItem && noItem) {
            SetWindowTextA((HWND)yesAllButton, "Yes to all");
            if (MessageHandler_hMessageBoxHook) {
                UnhookWindowsHookEx(MessageHandler_hMessageBoxHook);
                MessageHandler_hMessageBoxHook = 0;
            }
        }
    }
    return CallNextHookEx(MessageHandler_hMessageBoxHook, code, (WPARAM)dialog, lParam);
}
