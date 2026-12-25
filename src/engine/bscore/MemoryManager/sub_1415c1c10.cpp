// name: GetCodedResultList  // src: GUESS (confidence: low) (zero-inits local vector, calls optional global hook with code, &vec, then frees vector; callers are )
// sub_1415c1c10 -- dispatcher (sibling of sub_1415c1cc0): zero-inits a local 3-word vector,
// forwards (code, &vec) to the optional global hook DAT_14369ae98, then frees the vector
// (MSVC big-block aware deallocate: blocks >= 0x1000 bytes carry the real pointer before them).
#include <intrin.h>
#include <stdlib.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c
extern "C" void (*DAT_14369ae98)(unsigned, void*, unsigned);

namespace {
struct Vec {
    char* first;
    char* last;
    char* end;
};
static __forceinline void VecFree(Vec& v) {
    if (v.first) {
        unsigned long long bytes = (unsigned long long)(v.end - v.first) & ~7ull;
        void* p = v.first;
        if (bytes >= 0x1000) {
            bytes += 0x27;
            p = ((void**)v.first)[-1];
            if (((unsigned long long)((char*)v.first - (char*)p) + (unsigned long long)-8) > 0x1f) _invalid_parameter_noinfo_noreturn();
        }
        operator_delete_sized(p, bytes);
    }
}
}

extern "C" void sub_1415c1c10(unsigned code) {
    Vec v;
    v.first = 0;
    _ReadWriteBarrier();
    v.last = 0;
    v.end = 0;
    try {
        if (g_MemoryManager_Shutdown_bb9b0_ptr_7) g_MemoryManager_Shutdown_bb9b0_ptr_7(code, &v, code);
    } catch (...) {
        VecFree(v);
        throw;
    }
    VecFree(v);
}
