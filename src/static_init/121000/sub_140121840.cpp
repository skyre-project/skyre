// name: ReleaseGlobalPtrVector  // src: GUESS (confidence: low) (frees buffer of global vector DAT_14369adc8 via sub_1415a743c, then zeroes first/last/cap; atexit-st)
// sub_140121840: global std::vector<T*> DAT_14369adc8: release buffer, zero first/last/end (atexit cleanup).
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);
struct Vec3 { char* first; char* last; char* cap; };
static __forceinline void VecFree(char* p, unsigned long long bytes) {
    if (bytes >= 0x1000) {
        bytes += 0x27;
        char* h = *(char**)(p - 8);
        if ((unsigned long long)(p - h - 8) <= 0x1f) p = h;
        else _invalid_parameter_noinfo_noreturn();
    }
    operator_delete_sized(p, bytes);
}

extern "C" Vec3 DAT_14369adc8;
#define DAT g_StaticInit_FreeGlobalPtrVector_vector
extern "C" void sub_140121840() {
    if (DAT.first) {
        VecFree(DAT.first, (unsigned long long)(DAT.cap - DAT.first) & ~7ULL);
        DAT.first = 0; DAT.last = 0; DAT.cap = 0;
    }
}
