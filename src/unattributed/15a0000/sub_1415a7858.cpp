// name: __scrt_release_startup_lock  // src: GUESS (confidence: medium) (CRT startup-lock pattern: calls a init check, then interlocked-clears a lock slot unless the flag is)
// __scrt_release_startup_lock: if UCRT DLL in use and !a1, xchg-clear the startup lock slot; returns callee result.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" long long crt_scrt_is_ucrt_dll_in_use(void);  // 1415a8ab0
extern "C" long long DAT_14369a1f0;

extern "C" long long sub_1415a7858(char keepStartupLock /* src: GUESS (low) (flag arg, only tested for zero) */) {
    long long calleeResult = crt_scrt_is_ucrt_dll_in_use();  // src: GUESS (medium) (value returned to caller)
    if ((int)calleeResult) {
        if (!keepStartupLock)
            _InterlockedExchange64(&g_crt_scrt_release_startup_lock_count, 0);
    }
    return calleeResult;  // src: GUESS (low)
}
