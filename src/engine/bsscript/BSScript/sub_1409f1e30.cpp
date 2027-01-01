// name: BSScript_GetNoneVariable  // src: GUESS (confidence: medium) (returns the static empty script variable at 143259160)
// sub_1409f1e30 -- function-local-static getter: returns the global 16-byte object at DAT_143259160,
// lazily zero-initialising it under the MSVC thread-safe-static guard (DAT_143259170) and registering
// its atexit destructor (dtor_1417ad9c0).
#include "global_names.h"  // global names
extern "C" {
extern __declspec(thread) int _Init_thread_epoch;
void __cdecl _Init_thread_header(int* guard);
void __cdecl _Init_thread_footer(int* guard);
int atexit(void(__cdecl*)(void));
void dtor_1417ad9c0(void);
extern long long DAT_143259160;  // the singleton: two qwords, zero-initialised
extern long long DAT_143259168;
extern int DAT_143259170;  // thread-safe static guard
}

extern "C" void* sub_1409f1e30(void) noexcept {
    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > _Init_thread_epoch) {
        _Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
            BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant = 0;
            BSScript_LinkerProcessor_ConvertObjectVariables_static_qword = 0;
            atexit(dtor_1417ad9c0);
            _Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
            return &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant;
        }
    }
    return &BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant;
}
