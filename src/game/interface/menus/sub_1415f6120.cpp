// name: Menu_RunOnceWithConstant  // src: GUESS (confidence: low) (guards on a global flag, copies a 16-byte constant to stack, tail-calls sub_1415f90c0)
// sub_1415f6120: if DAT_14369acd8 == 0, copy the 16-byte constant to a stack local and tail-return sub_1415f90c0(&local).
#include "types/UI_DialogMessage.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_1415f6120_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415f6120_unusedArg;

extern "C" long long DAT_14369acd8;
extern "C" char DAT_141b5c690[];
extern "C" UI_DialogMessage* UIMessageManager_CreateDialogMessage(void* p, void*);  // 1415f90c0

extern "C" UI_DialogMessage* sub_1415f6120(Opaque_1415f6120_unusedArg* unusedArg /* src: GUESS (low) */, void* callbackArg /* src: GUESS (low) */) {
    __m128i constant16 = *(const __m128i*)kVec4_1320_630_2520_1530;  // src: GUESS (medium) 16-byte constant copied to stack
    if (g_UI_DialogMessage_dtor_pUI_DialogMessage == 0)
        return UIMessageManager_CreateDialogMessage(&constant16, callbackArg);  // known callee: UIMessageManager::CreateDialogMessage
    return nullptr;
}
