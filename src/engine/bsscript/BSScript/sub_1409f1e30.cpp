// name: BSScript_GetNoneVariable  // src: GUESS (confidence: medium) (returns the static empty script variable at 143259160)
// sub_1409f1e30 -- function-local-static getter: returns the global 16-byte object at DAT_143259160,
// lazily zero-initialising it under the MSVC thread-safe-static guard (DAT_143259170) and registering
// its atexit destructor (dtor_1417ad9c0).
#include "global_names.h"  // global names
#include "singletons.h"
extern "C" {
int atexit(void(__cdecl*)(void));
void dtor_1417ad9c0(void);
}

extern "C" void* sub_1409f1e30(void) noexcept {
    unsigned long long* none = (unsigned long long*)QNoneValue();
    return none;
}
