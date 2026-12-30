// name: HasMagicEffectKeyword_Condition  // src: EXE (script command table entry 14208c500 "HasMagicEffectKeyword": its condition function)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include "types/BGSKeyword.h"
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_14033a090_unusedArg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033a090_unusedArg3;

extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_1418384a0[];
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0: ConsoleLog::PrintLine

// HasMagicEffectKeyword: sets *result to 1.0 when the keyword check holds, logs under a TLS debug flag.
extern "C" char sub_14033a090(TESObjectREFR* self /* src: GUESS (low) */, BGSKeyword* second /* src: GUESS (low) */, Opaque_14033a090_unusedArg3* unusedArg3 /* src: GUESS (low) */, double* result /* src: GUESS (medium) */) {
    *((unsigned long long*)result) = 0;
    if (self && second && self->HasEffectKeyword(second))
        *((unsigned long long*)result) = 0x3FF0000000000000ULL;
    ModuleTlsBlock* threadData = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
    if (threadData->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_HasMagicEffeKeywordF, *(double*)result);
    return 1;
}
