// name: Options::GetOrInitDefaultVector  // src: GUESS (confidence: low) (loads a 128-bit constant, calls a helper with it only when a global flag is clear)
#include "types/UI_DialogMessage.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct Opaque_141604990_arg2;

// Opaque_141604990_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141604990_result;

// Opaque_141604990_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141604990_unusedArg;
extern "C" char DAT_141b5c690[];
extern "C" long long DAT_14369acd8;
extern "C" UI_DialogMessage* UIMessageManager_CreateDialogMessage(void*, void*);  // 1415f90c0
extern "C" void* sub_141604990(Opaque_141604990_unusedArg* unusedArg /* src: GUESS (low) */, Opaque_141604990_arg2* arg2 /* src: GUESS (low) */) {
    __m128i constant = *(const __m128i*)kVec4_1320_630_2520_1530;  // src: GUESS (medium)
    Opaque_141604990_result* result;  // src: GUESS (low)
    // when the flag is set, the uninitialised result is returned as compiled
    if (!g_UI_DialogMessage_dtor_pUI_DialogMessage)
        return UIMessageManager_CreateDialogMessage(&constant, arg2);
    return result;
}
