// name: GiftMenu::OnCancelMessage  // src: GUESS (confidence: low) (single call to ShowHUDMessage with UIMenuCancel sound; sole caller is GiftMenu::Accept)
// sub_14092fd70: menu UI callback, same body as sub_140911aa0: sub_140991a30(*DAT_1420aeab0, "UIMenuCancel" (DAT_141b58f80),
// true); the callback's own argument is not read.
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   mov rcx,[1420aeab0]; lea rdx,[141b58f80]; mov r8b,1; jmp sub_140991a30
#include "global_names.h"  // global names
extern "C" const char* DAT_1420aeab0;
extern "C" char DAT_141b58f80[];  // "UIMenuCancel"
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text /* src: GUESS (medium) */, const char* sound /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */);  // 140991a30

extern "C" void sub_14092fd70(void* args /* src: GUESS (low) */) {
    (void)args;
    SendHUDMessage_ShowHUDMessage(sItemTooHeavy, str_UIMenuCancel, true);
}
