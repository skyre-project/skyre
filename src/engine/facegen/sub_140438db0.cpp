// name: FaceGen_RegisterEmptyFixedString  // src: GUESS (confidence: low) (builds a BSFixedString from null, passes it with a global to sub_140eb1250, then releases the temp)
// sub_140438db0: builds a temp string via sub_140eb0f90, passes it to sub_140eb1250 with DAT_1431e76a8, then releases the temp via sub_140eb1100.
#include <windows.h>
#include <stdint.h>

#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(void* a, void* b);  // 140eb1250
extern "C" char DAT_1431e76a8[];

namespace {
struct Tmp {
    char b[8];
    ~Tmp() { BSFixedString_Release(b); }
};
}

extern "C" void sub_140438db0(void) {
    Tmp tempName;  // src: GUESS (medium) temp string released on scope exit
    char** strRef = (char**)BSFixedString_ctor_b0f90(tempName.b, 0);  // src: GUESS (low) returned string handle
    BSFixedString_MoveAssign(BSFaceGenBaseMorphExtraData_sTag, strRef);
}
