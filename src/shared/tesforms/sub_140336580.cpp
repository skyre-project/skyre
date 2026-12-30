// name: GetIsLockBroken_Condition  // src: EXE (script command table entry 142088cc0 "GetIsLockBroken": its condition function)
// GetIsLockBroken script function: result = (double)IsLockBroken(ref); optional console echo
#include "types/TESObjectREFR.h"
#include <windows.h>
#include "types/REFR_LOCK.h"
#include "global_names.h"  // global names

// Opaque_140336580_scriptArg1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140336580_scriptArg1;

// Opaque_140336580_scriptArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140336580_scriptArg2;

extern "C" bool REFR_LOCK_IsBroken(REFR_LOCK* p);  // 140180d60
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141836fb0[];

extern "C" __declspec(thread) char tls_systemOutput;  // "executing console script" flag (TLS +0x600)

extern "C" bool sub_140336580(TESObjectREFR* self /* src: GUESS (high) */, Opaque_140336580_scriptArg1* scriptArg1 /* src: GUESS (low) */, Opaque_140336580_scriptArg2* scriptArg2 /* src: GUESS (low) */, double* result /* src: GUESS (high) */) {
    *(unsigned long long*)result = 0;
    if (self) {
        REFR_LOCK* lock = (REFR_LOCK*)(self->GetLock());  // src: GUESS (high) TESObjectREFR::GetLock
        if (lock)
            *result = (double)(unsigned char)REFR_LOCK_IsBroken(lock);
    }
    if (tls_systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetIsLockBrokenF, *result);
    return true;
}
