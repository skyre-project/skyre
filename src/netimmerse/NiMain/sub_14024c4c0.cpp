// name: InitGlobalBSFixedString  // src: GUESS (confidence: low) (builds a BSFixedString from a global literal, assigns it to another global, then destroys the temp; )
// sub_14024c4c0: builds a string from DAT_141806ad0 into a stack guard, stores into DAT_1431a4fd0, then runs the guard dtor.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* p);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(void* a, void* b) throw(...);  // 140eb1250
extern "C" char DAT_141806ad0[];
extern "C" char DAT_1431a4fd0[];

namespace {
struct StrGuard {
    char* v;
    ~StrGuard() { BSFixedString_Release(&v); }
};
}

#include "call_noexcept.h"

extern "C" void sub_14024c4c0() {
    StrGuard guard;  // src: GUESS (medium) holds a string until scope exit
    // sub_140eb0f90 is detail::BSFixedString::ctor8
    char** fixedStr = (char**)BSFixedString_ctor_b0f90(&guard.v, str_SPD);  // src: GUESS (low) constructed string handle
    // sub_140eb1250 copies the temp into the global slot (likely BSFixedString assignment)
    CallNoexcept(BSFixedString_MoveAssign, BSSplatterExtraData_sTag, fixedStr);
}
