// name: EnsureStaticInitialized  // src: GUESS (confidence: low) (one-shot guard on DAT_14369acd8, then calls init with a copied 16-byte constant)
// sub_1415c54f0: if DAT_14369acd8 == 0, call sub_1415f90c0 on a copy of the 16-byte constant at DAT_141b5c670.
#include <emmintrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct Opaque_1415c54f0_arg;

// Opaque_1415c54f0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c54f0_unused;

extern "C" long long UIMessageManager_CreateDialogMessage(void* p, void*);  // 1415f90c0
extern "C" char DAT_141b5c670[];
extern "C" long long DAT_14369acd8;

extern "C" long long sub_1415c54f0(Opaque_1415c54f0_unused* unused /* src: GUESS (low) */, Opaque_1415c54f0_arg* arg /* src: GUESS (low) */) {
    __m128i copy = *(const __m128i*)kVec4_1220_680_2620_1480;  // local copy of the 16-byte constant, passed by address (src: GUESS (low))
    s64 result;  // src: GUESS (low)
    if (!g_UI_DialogMessage_dtor_pUI_DialogMessage) {
        return UIMessageManager_CreateDialogMessage(&copy, arg);  // src: GUESS (low)
    }
    return result;
}
