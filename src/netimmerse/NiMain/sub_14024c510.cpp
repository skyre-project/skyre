// name: InitGlobalFixedString  // src: GUESS (confidence: low) (builds an empty BSFixedString, assigns it into global DAT_1431a4fd0 via sub_140eb1250, then releases)
// sub_14024c510: builds a guard via sub_140eb0f90, calls sub_140eb1250 on DAT_1431a4fd0, then runs the guard dtor (sub_140eb1100).

// Opaque_14024c510_guardResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14024c510_guardResult;
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(void* dst /* src: GUESS (low) */, void* src /* src: GUESS (low) */);  // 140eb1250
extern "C" char DAT_1431a4fd0[];

namespace {
struct Guard {
    char* v;
    __forceinline ~Guard() { BSFixedString_Release(this); }
};
}

extern "C" void sub_14024c510() {
    Guard fixedStrGuard;  // src: GUESS (medium) (RAII guard whose dtor releases the BSFixedString)
    Opaque_14024c510_guardResult* guardResult = (Opaque_14024c510_guardResult*)BSFixedString_ctor_b0f90(&fixedStrGuard, 0);  // src: GUESS (medium) (return value of the string builder)
    BSFixedString_MoveAssign(BSSplatterExtraData_sTag, guardResult);
}
