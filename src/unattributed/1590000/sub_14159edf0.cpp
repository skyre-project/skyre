// name: BSCacheDriveSystemUtility::QInstance  // src: GUESS (confidence: high) (returns the function static BSCacheDriveSystemUtility, built on first use)
// sub_14159edf0 -- function-local-static getter (thread-safe static): lazily constructs the object at
// DAT_143699ff0 under guard DAT_14369a010 (ctor sub_14159ef30, atexit dtor_1417c74a0) and returns it.
#include "types/BSCacheDriveSystemUtility.h"
#include "function_static.h"
#include "global_names.h"  // global names
extern "C" {
int atexit(void(__cdecl*)(void));
void BSCacheDriveSystemUtility_ctor(void* obj) throw(...);  // 14159ef30
void BSCacheDriveSystemUtility_dtor(void* obj);  // 14159ee80
void dtor_1417c74a0(void);
}

extern "C" BSCacheDriveSystemUtility* sub_14159edf0(void) throw(...) {
    static StaticObject<0x20, BSCacheDriveSystemUtility_ctor, BSCacheDriveSystemUtility_dtor> utility;
    return (BSCacheDriveSystemUtility*)&utility;
}
