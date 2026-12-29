// name: BSWin32AwardsSystemUtility::QInstance  // src: GUESS (confidence: high) (returns the function static BSWin32AwardsSystemUtility, built on first use)
// sub_14159a840 -- function-local-static getter (thread-safe static): lazily constructs the object at
// DAT_143699c00 under guard DAT_143699c10 (ctor sub_14159f1b0, atexit dtor_1417c7430) and returns it.
#include "types/BSWin32AwardsSystemUtility.h"
#include "global_names.h"  // global names
extern "C" {
extern __declspec(thread) int _Init_thread_epoch;
void __cdecl _Init_thread_header(int* guard);
void __cdecl _Init_thread_footer(int* guard);
void __cdecl _Init_thread_abort(int* guard);
int atexit(void(__cdecl*)(void));
void BSInputEventUser_ctor(void* obj);
void dtor_1417c7430(void);
extern char DAT_143699c00[];
extern int DAT_143699c10;
}

extern "C" BSWin32AwardsSystemUtility* sub_14159a840(void) {
    BSWin32AwardsSystemUtility* inst = (BSWin32AwardsSystemUtility*)g_BSWin32AwardsSystemUtility;  // src: GUESS (medium) (static object storage address)
    if (GetSingleton_guard_3 > _Init_thread_epoch) {
        _Init_thread_header(&GetSingleton_guard_3);
        if (GetSingleton_guard_3 == -1) {
            try {
                BSInputEventUser_ctor(inst);
                atexit(dtor_1417c7430);
            } catch (...) {
                _Init_thread_abort(&GetSingleton_guard_3);
                throw;
            }
            _Init_thread_footer(&GetSingleton_guard_3);
            return inst;
        }
    }
    return inst;
}
