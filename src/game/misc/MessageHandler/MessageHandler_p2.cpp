// MessageHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MessageHandler.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MessageHandler.cpp.
#include "types/MessageHandler.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_14332ded9;
extern "C" char str_141a6be10[];
extern "C" long long MessageHandler_ShowMessageBoxWithCBTHook(long long self, const char* s, unsigned int v);  // 140fdcc60
extern "C" void* DAT_14332dee0;
extern "C" HHOOK DAT_14332def0;
extern "C" char DAT_1420cf708;
extern "C" LRESULT CALLBACK MessageHandler_MessageBoxCBTHookProc(int, WPARAM, LPARAM);  // 140fdcfb0

// sub_140fdcc30  name: MessageHandler::MenuMessageBoxYesNo  // src: LE_MAP (?MenuMessageBoxYesNo@MessageHandler@@SAHPBD@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 2.6 above the next one)
// sub_140fdcc30: sets byte flag, calls sub_140fdcc60(a1, "Confirm", 0x2034), clears flag, returns its result.
long long MessageHandler::MenuMessageBoxYesNo() {
    SKD_FN(140fdcc30);
    // flag is held set for the duration of the confirm call
    g_MessageHandler_flag_5 = 1;
    s64 confirmResult = MessageHandler_ShowMessageBoxWithCBTHook(reinterpret_cast<long long>(this), str_Confirm, 0x2034);  // src: GUESS (medium)
    g_MessageHandler_flag_5 = 0;
    return confirmResult;  // src: GUESS (low)
}

// sub_140fdcc60  name: MessageHandler::ShowMessageBoxWithCBTHook  // src: GUESS (confidence: medium) (installs WH_CBT hook per thread, calls a chained fn ptr with modified dialog flags, then unhooks)
// sub_140fdcc60: calls through chained fn ptr with optional CBT hook install/unhook (hhk global)
unsigned MessageHandler::ShowMessageBoxWithCBTHook(void* msgCaption /* src: GUESS (low) */, unsigned flagsIn /* src: GUESS (medium) */) {
    SKD_FN(140fdcc60);
    unsigned flags = flagsIn;  // src: GUESS (medium)
    bool hookInstalled = false;  // src: GUESS (medium)
    DWORD threadId;  // src: GUESS (high)
    unsigned result;  // src: GUESS (medium)

    if (!g_MessageHandler_ShowMessageBoxWithCBTHook_ptr || g_MessageHandler_ShowMessageBoxWithCBTHook_flag)
        return 0;
    if ((flagsIn & 3) != 0) {
        // install the CBT hook for this thread on first use
        if (MessageHandler_hMessageBoxHook == 0) {
            threadId = GetCurrentThreadId();
            MessageHandler_hMessageBoxHook = SetWindowsHookExA(5, MessageHandler_MessageBoxCBTHookProc, nullptr, threadId);
        }
        if (MessageHandler_hMessageBoxHook != 0) {
            hookInstalled = true;
            flags = (flags & ~0x1000u) | 0x42000u;
        }
    }
    result = ((unsigned (*)(void*, void*, unsigned))g_MessageHandler_ShowMessageBoxWithCBTHook_ptr)(this, msgCaption, flags);
    if (hookInstalled && MessageHandler_hMessageBoxHook != 0) {
        UnhookWindowsHookEx(MessageHandler_hMessageBoxHook);
        MessageHandler_hMessageBoxHook = 0;
    }
    return result;
}
