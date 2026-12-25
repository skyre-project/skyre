// name: IsUnlockedDoor_Condition  // src: EXE (script command table entry 14208caf0 "IsUnlockedDoor": its condition function)
// Sets *out = 1.0 if IsUnlockedDoor condition holds (else 0.0); debug-logs when TLS flag set; returns 1.
#include "types/REFR_LOCK.h"
#include "types/TESBoundObject.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140340140_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140340140_arg2;

// Opaque_140340140_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140340140_arg3;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_140340140(TESObjectREFR* self /* src: GUESS (high) */, Opaque_140340140_arg2* arg2 /* src: GUESS (low) */, Opaque_140340140_arg3* arg3 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    *(unsigned long long*)outValue = 0ULL;
    double unlockedValue = 0.0;  // src: GUESS (low)
    if (self && self->data.objectReference->formType == 0x1d) {
        REFR_LOCK* lock = (REFR_LOCK*)self->GetLock();  // src: GUESS (medium)
        if (lock && ((char)lock->flags & 1))
            unlockedValue = 0.0;
        else
            unlockedValue = 1.0;
        *outValue = unlockedValue;
    }
    char* tlsBase = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    char* tlsSlot = *(char**)(tlsBase + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium)
    if (*(tlsSlot + 0x600))
        ConsoleLog_PrintLine(g_pConsoleLog, "IsUnlockedDoor >> %0.f", unlockedValue);  // src: GUESS (low)
    return 1;
}
