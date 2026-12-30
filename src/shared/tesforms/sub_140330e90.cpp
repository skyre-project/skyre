// name: GetDisease_Condition  // src: EXE (script command table entry 14207f6c0 "GetDisease": its condition function)
// sub_140330e90: GetDisease(obj, _, _, double* out): out=0; if obj->vf[0x2E8]() && check(...) out=1.0; if TLS debug flag log; return 1
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include "types/MagicTarget.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_140330e90_unused1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140330e90_unused1;

// Opaque_140330e90_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140330e90_unused2;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_140330e90(TESObjectREFR* self /* src: GUESS (high) */, Opaque_140330e90_unused1* unused1 /* src: GUESS (low) */, Opaque_140330e90_unused2* unused2 /* src: GUESS (low) */, double* outBits /* src: GUESS (medium) */) {
    *((unsigned long long*)outBits) = 0;
    if (self) {
        MagicTarget* diseaseObj = (MagicTarget*)(self->GetMagicTarget());  // src: GUESS (medium)
        if (diseaseObj) {
            if (diseaseObj->IsSpellTypeTarget(1))
                *((unsigned long long*)outBits) = 0x3ff0000000000000ULL;  // 1.0 as double bits
        }
    }
    ModuleTlsBlock** threadLocal = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    if (threadLocal[g_tls_index]->systemOutput)  // debug flag in TLS block
        ConsoleLog_PrintLine(g_pConsoleLog, "GetDisease >> %0.2f", *(double*)outBits);
    return 1;
}
