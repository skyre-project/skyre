// name: StaticVector_Destroy  // src: GUESS (confidence: medium) (frees global vector buffer via VecFree, then zeroes first/last/cap; atexit-style cleanup)
// sub_141791420: global std::vector<T*> DAT_143210e40: release buffer, zero first/last/end (atexit cleanup).
#include "global_names.h"  // global names

namespace {
// Struct_VecFree_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_VecFree_p {
    char* unk00;                        // 00
};
}
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn(void);
struct Vec3 { char* first; char* last; char* cap; };
static __forceinline void VecFree(char* p, unsigned long long bytes) {
    if (bytes >= 0x1000) {
        bytes += 0x27;
        char* h = ((Struct_VecFree_p*)p)[-1].unk00;
        if ((unsigned long long)(p - h - 8) <= 0x1f) p = h;
        else _invalid_parameter_noinfo_noreturn();
    }
    operator_delete_sized(p, bytes);
}

extern "C" Vec3 DAT_143210e40;
#define DAT g_StaticVector_Destroy_vector
extern "C" void sub_141791420() {
    if (DAT.first) {
        VecFree(DAT.first, (unsigned long long)(DAT.cap - DAT.first) & ~7ULL);
        DAT.cap = 0; DAT.first = 0; DAT.last = 0;
    }
}
