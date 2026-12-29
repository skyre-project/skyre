// name: MenuUtil_CallWithDefaultVector4  // src: GUESS (confidence: low) (copies a 16-byte global constant, passes its address to a callee when a flag is zero)
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" long long UIMessageManager_CreateDialogMessage(void* p, long long a2);  // 1415f90c0
extern "C" long long DAT_14369acd8;
extern "C" char DAT_141b5c690[];
extern "C" long long sub_141617ac0(long long a1, long long messageKind /* src: GUESS (medium) */) {
    __m128i constant = *(const __m128i*)kVec4_1320_630_2520_1530;  // src: GUESS (low) 16-byte value copied from a global table
    // when the global flag is zero, forward the constant's address to the dialog-message callee
    if (!g_UI_DialogMessage_dtor_pUI_DialogMessage) return UIMessageManager_CreateDialogMessage(&constant, messageKind);
    s64 r;
    return r;
}
