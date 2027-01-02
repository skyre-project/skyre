// name: BSDiscBootSystemUtility::QInstance  // src: GUESS (confidence: high) (returns the function static BSDiscBootSystemUtility, built on first use)
// sub_14159efb0 -- function-local-static getter (thread-safe static): lazily constructs the object at
// DAT_14369a020 under guard DAT_14369a0c8 (ctor sub_14159f6c0, atexit dtor_1417c74b0) and returns it.
#include "types/BSDiscBootSystemUtility.h"
#include "function_static.h"
#include "global_names.h"  // global names
extern "C" {
int atexit(void(__cdecl*)(void));
void BSDiscBootSystemUtility_ctor(void* obj) throw(...);  // 14159f6c0
void BSDiscBootSystemUtility_dtor(void* obj);  // 14159f600
void dtor_1417c74b0(void);
}

extern "C" BSDiscBootSystemUtility* sub_14159efb0(void) throw(...) {
    static StaticObject<0xA8, BSDiscBootSystemUtility_ctor, BSDiscBootSystemUtility_dtor> utility;
    return (BSDiscBootSystemUtility*)&utility;
}
