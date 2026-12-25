// name: BSWin32SaveDataSystemUtility_IsSaveDataSystemIdle  // src: GUESS (confidence: low) (gets the save-data utility singleton, passes it to a predicate call, returns the negated AL result)
// sub_14098f520: returns true when sub_14159ab20(sub_14159a8d0()) yields AL == 0
#include "types/BSWin32SaveDataSystemUtility.h"

// Opaque_14098f520_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14098f520_ctx;
extern "C" unsigned char BSSaveDataSystemUtility_GetCanSave(void* a);  // 14159ab20

extern "C" int sub_14098f520(Opaque_14098f520_ctx* ctx /* src: GUESS (low) */) {
    BSWin32SaveDataSystemUtility* utility = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (high) (GetSingleton result)
    unsigned char flag = BSSaveDataSystemUtility_GetCanSave(utility);  // src: GUESS (low) (AL result of call)
    return flag == 0;  // src: GUESS (low)
}
