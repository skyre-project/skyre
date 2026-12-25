// name: GetLocked_Condition  // src: EXE (script command table entry 14207ec20 "GetLocked": its condition function)
// sub_140336450: resolves a value into *a4 (2.0 / 1.0 / 0.0) and logs "GetLocked" when the TLS flag at +0x600 is set.
#include "types/REFR_LOCK.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct REFR_LOCK;

extern "C" bool REFR_LOCK_IsBroken(REFR_LOCK* self);  // 140180d60
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char str_141836f80[];

// GetLock wrapper: the value written to *outValue depends on the lock state of the object
extern "C" char sub_140336450(TESObjectREFR* self /* src: GUESS (high) */, __int64 unusedA /* src: GUESS (low) */, __int64 unusedB /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    *((long long*)outValue) = 0;
    if (self) {
        REFR_LOCK* lock = (REFR_LOCK*)self->GetLock();  // src: GUESS (medium)
        if (lock) {
            s64 value;  // src: GUESS (medium)
            if (REFR_LOCK_IsBroken(lock)) {
                value = 0x4000000000000000LL;
            } else {
                if (!((char)lock->flags & 1))
                    goto done;
                value = 0x3FF0000000000000LL;
            }
            *((long long*)outValue) = value;
        }
    }
done: {
    // TLS slot lookup; the per-thread block holds the debug flag at +0x600
    char* tls = (char*)__readgsqword(0x58);  // src: GUESS (low)
    char* threadData = *(char**)(tls + (size_t)g_tls_index * 8);  // src: GUESS (low)
    if (threadData[0x600]) {
        double logValue = *(double*)outValue;  // src: GUESS (medium)
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetLockedF, logValue);
    }
}
    return 1;
}
