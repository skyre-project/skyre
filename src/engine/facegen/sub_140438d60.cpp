// name: FaceGen::InitFixedStrings  // src: GUESS (confidence: low) (builds a BSFixedString from a constant, assigns it to a global, called from TES::SystemInit)
// sub_140438d60: builds a local string from DAT_1418c03d8, passes it to sub_140eb1250 with DAT_1431e76a8, then releases the local.

// Opaque_140438d60_ctorResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140438d60_ctorResult;
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(void* a, void* b) throw(...);  // 140eb1250
extern "C" char DAT_1418c03d8[];
extern "C" char DAT_1431e76a8[];

namespace {
struct Holder {
    char* s;
    // Releases the local string (sub_140eb1100 is the release helper).
    ~Holder() { BSFixedString_Release(&s); }
};
}

#include "call_noexcept.h"

extern "C" void sub_140438d60() {
    Holder h;  // src: GUESS (medium)
    // BSFixedString::ctor8 (sub_140eb0f90) fills h.s and returns its address
    Opaque_140438d60_ctorResult* ctorResult = (Opaque_140438d60_ctorResult*)BSFixedString_ctor_b0f90(&h.s, str_FOD);  // src: GUESS (medium)
    CallNoexcept(BSFixedString_MoveAssign, BSFaceGenBaseMorphExtraData_sTag, ctorResult);
}
