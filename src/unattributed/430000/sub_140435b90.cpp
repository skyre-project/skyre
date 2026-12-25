// name: InitGlobalBSFixedString  // src: GUESS (confidence: low) (builds a BSFixedString from a constant, assigns it to a global, releases it; called from TES::System)
// sub_140435b90: builds a string object via sub_140eb0f90 (detail::BSFixedString::ctor8), forwards it to sub_140eb1250, then finalizes via sub_140eb1100 (BSFixedString::Release).
#include <windows.h>

#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(void* a, void* b);  // 140eb1250
extern "C" char DAT_1418bfa90[];
extern "C" char DAT_1431e7650[];

extern "C" long long sub_140435b90() {
    char fixedString[8];  // src: GUESS (medium) BSFixedString built by sub_140eb0f90
    try {
        char** strRef = (char**)BSFixedString_ctor_b0f90(fixedString, str_FMD);  // src: GUESS (low) returned handle to the string
        BSFixedString_MoveAssign(BSTScatterTableKernel_QTerminatorAddr_deadbeef_23, strRef);
        // Release the temporary string once it has been handed off.
        return ((long long (*)(void*))BSFixedString_Release)(fixedString);
    } catch (...) {
        throw;
    }
}
