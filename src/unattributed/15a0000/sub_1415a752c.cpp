// name: __scrt_acquire_startup_lock  // src: GUESS (confidence: high) (CAS loop on a global lock using TEB StackBase as owner token, with recursive-hold check; matches MSV)
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_1415a752c_stackBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a752c_stackBase;
// sub_1415a752c: __scrt_acquire_startup_lock - CAS-acquires the startup lock with the TEB StackBase as owner token
extern "C" int crt_scrt_is_ucrt_dll_in_use();  // 1415a8ab0
extern "C" __int64 DAT_14369a1f0;
extern "C" char sub_1415a752c() {
    if (crt_scrt_is_ucrt_dll_in_use()) {
        Opaque_1415a752c_stackBase* stackBase = (Opaque_1415a752c_stackBase*)*(void**)((char*)__readgsqword(0x30) + 8);  // src: GUESS (high) TEB StackBase, used as owner token
        for (;;) {
            __int64 owner = _InterlockedCompareExchange64(&g_crt_scrt_release_startup_lock_count, (__int64)stackBase, 0);  // src: GUESS (medium) current lock owner before CAS
            if (!owner) break;
            if ((__int64)stackBase == owner) return 1;  // already held by this thread
        }
    }
    return 0;
}
