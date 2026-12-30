// name: Menu_ForwardConstantIfEnabled  // src: GUESS (confidence: low) (copies a 16-byte constant, forwards its address to sub_1415f90c0 when a global guard is clear)
#include "types/UI_DialogMessage.h"
#include <intrin.h>
// sub_1415edd70: copies a 16-byte constant to the stack and, if the guard global is clear, forwards it to sub_1415f90c0 with **r8.
#include <xmmintrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct UI_DialogMessage;

namespace {
// Struct_1415edd70_argPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415edd70_argPtr {
    void* messageText;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1415edd70_argPtr) == 0x8, "Struct_1415edd70_argPtr layout");
}

extern "C" char DAT_141b5c670[];
extern "C" long long DAT_14369acd8;
extern "C" UI_DialogMessage* UIMessageManager_CreateDialogMessage(void*, void*);  // 1415f90c0

extern "C" UI_DialogMessage* sub_1415edd70(void*, void*, Struct_1415edd70_argPtr* argPtr /* src: GUESS (low) */) {
    __declspec(align(16)) __m128 constant = _mm_load_ps((const float*)kVec4_1220_680_2620_1480);  // src: GUESS (medium) 16-byte constant copied to stack
    if (!g_UI_DialogMessage_dtor_pUI_DialogMessage)
        return UIMessageManager_CreateDialogMessage(&constant, (void*)*(__int64*)argPtr->messageText);
    return nullptr;
}
