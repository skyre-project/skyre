// name: GetEmptyUserEvent_140545380  // src: GUESS (confidence: medium) (creates a static BSFixedString from the empty user event on first use and returns it)
// sub_140545380 -- function-local-static getter: first use (guard DAT_1421a3cb8) runs
// sub_140eb1040(&DAT_1421a3cb0, sub_14017eed0()) and registers atexit dtor_141741290.
#include "global_names.h"  // global names

// Opaque_140545380_instance: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140545380_instance;
extern "C" {
extern __declspec(thread) int _Init_thread_epoch;
void __cdecl _Init_thread_header(int* guard);
void __cdecl _Init_thread_footer(int* guard);
void __cdecl _Init_thread_abort(int* guard);
int atexit(void(__cdecl*)(void));
void dtor_141741290(void);
void* InputEvent_QUserEvent_7eed0(void);  // GetGlobalBSFixedString
void BSFixedString_ctor_b1040(void*, void*);
extern char DAT_1421a3cb0[];
extern int DAT_1421a3cb8;
}
extern "C" void* sub_140545380(void) {
    if (BSFixedString_QEmptyString_guard > _Init_thread_epoch) {
        _Init_thread_header(&BSFixedString_QEmptyString_guard);
        if (BSFixedString_QEmptyString_guard == -1) {
            Opaque_140545380_instance* instance = (Opaque_140545380_instance*)BSFixedString_QEmptyString_empty;  // src: GUESS (medium) singleton storage address
            try {
                BSFixedString_ctor_b1040(instance, InputEvent_QUserEvent_7eed0());  // src: GUESS (low)
                atexit(dtor_141741290);
            } catch (...) {
                _Init_thread_abort(&BSFixedString_QEmptyString_guard);
                throw;
            }
            _Init_thread_footer(&BSFixedString_QEmptyString_guard);
            return instance;  // src: GUESS (low)
        }
    }
    return BSFixedString_QEmptyString_empty;
}
