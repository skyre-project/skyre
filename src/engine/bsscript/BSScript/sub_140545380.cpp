// name: GetEmptyUserEvent_140545380  // src: GUESS (confidence: medium) (creates a static BSFixedString from the empty user event on first use and returns it)
// sub_140545380 -- function-local-static getter: first use (guard DAT_1421a3cb8) runs
// sub_140eb1040(&DAT_1421a3cb0, sub_14017eed0()) and registers atexit dtor_141741290.
#include "empty_fixed_string.h"
#include "global_names.h"  // global names

// Opaque_140545380_instance: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140545380_instance;
extern "C" {
int atexit(void(__cdecl*)(void));
void dtor_141741290(void);
void* InputEvent_QUserEvent_7eed0(void);  // GetGlobalBSFixedString
void BSFixedString_ctor_b1040(void*, void*);
}
extern "C" void* sub_140545380(void) throw(...) {
    return SharedEmptyString();
}
