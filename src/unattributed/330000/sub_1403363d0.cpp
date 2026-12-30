// name: IsPCAMurderer_Condition  // src: EXE (script command table entry 142082190 "IsPCAMurderer": its condition function)
// sub_1403363d0: query IsPlayerAMurderer, write 0/1 to *a4, log under TLS debug flag; returns true
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_1403363d0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403363d0_arg2;

// Opaque_1403363d0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403363d0_arg3;

extern "C" char* DAT_143230778;
extern "C" unsigned int DAT_14369a278;
extern "C" double DAT_141b5be38;
extern "C" void* DAT_1431dfb70;
extern "C" char str_141837a90[];

extern "C" bool PlayerCharacter_IsAMurderer(char* a);  // 14074c4e0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

extern "C" char sub_1403363d0(TESObjectREFR* self /* src: GUESS (low) */, Opaque_1403363d0_arg2* arg2 /* src: GUESS (low) */, Opaque_1403363d0_arg3* arg3 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    *(long long*)outValue = 0;
    _ReadWriteBarrier();
    double murdererFlag;  // src: GUESS (medium)
    if (PlayerCharacter_IsAMurderer(g_pPlayer))
        murdererFlag = kDouble_1;
    else
        murdererFlag = 0.0;
    unsigned int tlsIndex = g_tls_index;  // src: GUESS (medium)
    ModuleTlsBlock** tlsBase = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)  // TLS block of the current thread
    *outValue = murdererFlag;
    // per-thread debug flag at +0x600 gates the log call
    if (tlsBase[tlsIndex]->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_IsPlayerAMurdererF, murdererFlag);
    return 1;
}
