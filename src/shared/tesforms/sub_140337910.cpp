// name: IsCellOwner_Condition  // src: EXE (script command table entry 142084210 "IsCellOwner": its condition function)
// Checks whether self owns form (sets *result to 1.0 on match) and logs owner status when the TLS debug flag is set.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include "types/ConsoleLog.h"
#include "types/TESForm.h"
#include "types/TESObjectCELL.h"
#include <windows.h>
#include <intrin.h>
#include <math.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char* DAT_1431dfb70;

extern "C" char sub_140337910(TESObjectREFR* context /* src: GUESS (low) */, TESObjectCELL* self /* src: GUESS (medium) */, TESForm* form /* src: GUESS (high) */, double* result /* src: GUESS (high) */) {
    if (self->GetOwner() == (void*)form)
        *result = 1.0;
    ModuleTlsBlock** threadLocals = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)  // TLS array of per-thread blocks
    char* threadBlock = (char*)threadLocals[g_tls_index];  // src: GUESS (medium)
    if (threadBlock[0x600]) {  // debug flag
        double absResult = fabs(*result);  // src: GUESS (high)
        ConsoleLog* logger = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium)
        const char* ownerName = form->GetFullName();  // src: GUESS (medium)
        if (absResult <= 0.0001)
            logger->PrintLine("%s is not the owner", ownerName);
        else
            logger->PrintLine("%s is the owner", ownerName);
    }
    return 1;
}
