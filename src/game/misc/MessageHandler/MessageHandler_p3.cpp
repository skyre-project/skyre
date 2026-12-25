// MessageHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MessageHandler.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with MessageHandler.cpp.
#include "types/MessageHandler.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) unsigned long GetCurrentThreadId(void);
extern "C" __declspec(dllimport) void* SetWindowsHookExA(int idHook, void* lpfn, void* hmod, unsigned long dwThreadId);
extern "C" void MessageHandler_MessageBoxCBTHookProc();
extern "C" void* DAT_14332def0;

// sub_140fdcd70  name: MessageHandler::InstallHook  // src: GUESS (confidence: medium) (guards a static handle, then calls SetWindowsHookExA on the current thread ID and caches the result)
// Lazily installs a WH_KEYBOARD hook on the current thread once and caches the handle.
// static
void MessageHandler::InstallHook() {
    SKD_FN(140fdcd70);
    if (MessageHandler_hMessageBoxHook == 0) {
        unsigned long tid = GetCurrentThreadId();  // src: GUESS (high) (thread id passed to the hook install)
        MessageHandler_hMessageBoxHook = SetWindowsHookExA(5, (void*)MessageHandler_MessageBoxCBTHookProc, nullptr, tid);
    }
}
