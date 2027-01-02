// name: BSWin32AwardsSystemUtility::QInstance  // src: GUESS (confidence: high) (returns the function static BSWin32AwardsSystemUtility, built on first use)
// sub_14159a840 -- function-local-static getter (thread-safe static): lazily constructs the object at
// DAT_143699c00 under guard DAT_143699c10 (ctor sub_14159f1b0, atexit dtor_1417c7430) and returns it.
#include "types/BSWin32AwardsSystemUtility.h"
#include "function_static.h"
#include "global_names.h"  // global names
extern "C" {
int atexit(void(__cdecl*)(void));
void BSInputEventUser_ctor(void* obj) throw(...);  // 14159f1b0
void BSAwardsSystemUtility_dtor(void* obj);  // 14159f0e0
void dtor_1417c7430(void);
}

extern "C" BSWin32AwardsSystemUtility* sub_14159a840(void) throw(...) {
    static StaticObject<0x10, BSInputEventUser_ctor, BSAwardsSystemUtility_dtor> utility;
    return (BSWin32AwardsSystemUtility*)&utility;
}
