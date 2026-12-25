// name: GetSingleton  // src: GUESS (confidence: low) (thread-safe local static guard, lazy ctor, atexit dtor registration, returns the instance; owning cl)
// sub_14159edf0 -- function-local-static getter (thread-safe static): lazily constructs the object at
// DAT_143699ff0 under guard DAT_14369a010 (ctor sub_14159ef30, atexit dtor_1417c74a0) and returns it.
#include "types/BSCacheDriveSystemUtility.h"
#include "global_names.h"  // global names
extern "C" {
extern __declspec(thread) int _Init_thread_epoch;
void __cdecl _Init_thread_header(int* guard);
void __cdecl _Init_thread_footer(int* guard);
void __cdecl _Init_thread_abort(int* guard);
int atexit(void(__cdecl*)(void));
void BSCacheDriveSystemUtility_ctor(void* obj);
void dtor_1417c74a0(void);
extern char DAT_143699ff0[];
extern int DAT_14369a010;
}

extern "C" BSCacheDriveSystemUtility* sub_14159edf0(void) {
    BSCacheDriveSystemUtility* inst = (BSCacheDriveSystemUtility*)g_BSCacheDriveSystemUtility;  // src: GUESS (medium)
    if (GetSingleton_guard_4 > _Init_thread_epoch) {
        _Init_thread_header(&GetSingleton_guard_4);
        if (GetSingleton_guard_4 == -1) {
            try {
                BSCacheDriveSystemUtility_ctor(inst);
                atexit(dtor_1417c74a0);
            } catch (...) {
                _Init_thread_abort(&GetSingleton_guard_4);
                throw;
            }
            _Init_thread_footer(&GetSingleton_guard_4);
            return inst;
        }
    }
    return inst;
}
