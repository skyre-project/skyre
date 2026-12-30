// name: GetLockLevel_Condition  // src: EXE (script command table entry 14207fee0 "GetLockLevel": its condition function)
// sub_1403364f0: GetLockLevel helper; stores (double)(float)lockLevel to *a4, logs if TLS debug flag set, returns 1.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "types/REFR_LOCK.h"
#include "global_names.h"  // global names

// Opaque_1403364f0_unusedA2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403364f0_unusedA2;

// Opaque_1403364f0_unusedA3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403364f0_unusedA3;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0: ConsoleLog::PrintLine
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141836f98[];
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_1403364f0(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_1403364f0_unusedA2* unusedA2 /* src: GUESS (low) */, Opaque_1403364f0_unusedA3* unusedA3 /* src: GUESS (low) */, double* outLockLevel /* src: GUESS (high) */) {
    *(unsigned long long*)outLockLevel = 0;
    if (self) {
        REFR_LOCK* lockObj = (REFR_LOCK*)(self->GetLock());  // src: GUESS (medium) GetLock result
        if (lockObj) {
            *outLockLevel = (double)(float)(int)lockObj->REFR_LOCK::GetLevel(self);
        }
    }
    unsigned int tlsSlot = g_tls_index;  // src: GUESS (low) TLS index
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (medium) per-thread block
    // debug logging gated by a flag in the TLS block
    if (tlsBlock->systemOutput) {
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetLockLevelF, *outLockLevel);
    }
    return 1;
}
