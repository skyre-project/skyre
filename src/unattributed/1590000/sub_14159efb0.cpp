// name: GetStaticSingleton  // src: GUESS (confidence: low) (thread-safe local static guard; lazily constructs DAT_14369a020 and returns it; owning class unknown)
// sub_14159efb0 -- function-local-static getter (thread-safe static): lazily constructs the object at
// DAT_14369a020 under guard DAT_14369a0c8 (ctor sub_14159f6c0, atexit dtor_1417c74b0) and returns it.
#include "types/BSDiscBootSystemUtility.h"
#include "global_names.h"  // global names
extern "C" {
extern __declspec(thread) int _Init_thread_epoch;
void __cdecl _Init_thread_header(int* guard);
void __cdecl _Init_thread_footer(int* guard);
void __cdecl _Init_thread_abort(int* guard);
int atexit(void(__cdecl*)(void));
void BSDiscBootSystemUtility_ctor(void* obj);
void dtor_1417c74b0(void);
extern char DAT_14369a020[];
extern int DAT_14369a0c8;
}

extern "C" BSDiscBootSystemUtility* sub_14159efb0(void) {
    BSDiscBootSystemUtility* instance = (BSDiscBootSystemUtility*)g_BSDiscBootSystemUtility;  // src: GUESS (medium) (static object returned by the getter)
    if (GetStaticSingleton_guard_2 > _Init_thread_epoch) {
        _Init_thread_header(&GetStaticSingleton_guard_2);
        if (GetStaticSingleton_guard_2 == -1) {
            try {
                BSDiscBootSystemUtility_ctor(instance);  // src: GUESS (low)
                atexit(dtor_1417c74b0);
            } catch (...) {
                _Init_thread_abort(&GetStaticSingleton_guard_2);
                throw;
            }
            _Init_thread_footer(&GetStaticSingleton_guard_2);
            return instance;  // src: GUESS (low)
        }
    }
    return instance;  // src: GUESS (low)
}
