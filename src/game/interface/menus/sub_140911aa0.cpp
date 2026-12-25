// name: ContainerMenu::OnAcceptRejected  // src: GUESS (confidence: low) (Tail-calls SendHUDMessage with a setting string and "UIMenuCancel" sound; registered by ContainerMen)
// sub_140911aa0: menu UI callback (registered by sub_140910e90): sub_140991a30(*DAT_1420aeab0 (setting text), "UIMenuCancel"
// (str DAT_141b58f80), true); the callback's own argument is not read.
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   mov rcx,[1420aeab0]; lea rdx,[141b58f80]; mov r8b,1; jmp sub_140991a30
#include "global_names.h"  // global names
extern "C" const char* DAT_1420aeab0;
extern "C" char DAT_141b58f80[];  // "UIMenuCancel"
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text /* src: GUESS (medium) */, const char* sound /* src: GUESS (medium) */, bool a3 /* src: GUESS (low) */);  // 140991a30

extern "C" void sub_140911aa0(void* args /* src: GUESS (low) */) {
    (void)args;  // callback argument is unused
    SendHUDMessage_ShowHUDMessage(sItemTooHeavy, str_UIMenuCancel, true);
}
