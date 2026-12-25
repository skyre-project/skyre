// name: ForwardEmptyFixedStringToGlobal  // src: GUESS (confidence: low) (stack BSFixedString from ctor8 with null, passed to global sink, then finalizer called)
// sub_140435be0: builds a string into a stack buffer, forwards it to a global sink, then returns the finalizer's result.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" void* BSFixedString_ctor_b0f90(void* out /* src: GUESS (medium) */, const char* str /* src: GUESS (medium) */);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(void* dst /* src: GUESS (low) */, void* src /* src: GUESS (low) */);  // 140eb1250
extern "C" char DAT_1431e7650[];

// Stack buffer for a BSFixedString (ctor8 per known names).
extern "C" long long sub_140435be0() {
    char fixedStr[8];  // src: GUESS (medium)
    char** strRef = (char**)BSFixedString_ctor_b0f90(fixedStr, 0);  // src: GUESS (medium)
    BSFixedString_MoveAssign(BSTScatterTableKernel_QTerminatorAddr_deadbeef_23, strRef);
    return ((long long (*)(char*))BSFixedString_Release)(fixedStr);
}
