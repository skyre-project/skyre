// BSTSmartPointerPrivate: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTSmartPointerPrivate.h
#include "types/BSTSmartPointerPrivate.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a41b60[];
extern "C" char DAT_141a41b88[];
extern "C" void BSprintf(const char* fmt, const char* name);
extern "C" __declspec(dllimport) int IsDebuggerPresent(void);
extern "C" __declspec(dllimport) void DebugBreak(void);

// sub_140eb2e00  name: BSTSmartPointerPrivate::IfHelperDummy  // src: GUESS (confidence: medium) (log string "Why did you call %s?" and debugger check)
// Logs "Why did you call %s?" for BSTSmartPointerPrivate::IfHelperDummy, then DebugBreak if a debugger is attached.
// static
void BSTSmartPointerPrivate::IfHelperDummy() {
    SKD_FN(140eb2e00);
    BSprintf(str_WhyDidYouCallS, str_BSTSmartPointerPrivateIfHelperDummy);
    if (IsDebuggerPresent() == 1)
        DebugBreak();
}
