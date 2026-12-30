// name: IsPlayerActionActive_Condition  // src: EXE (script command table entry 142085d90 "IsPlayerActionActive": its condition function)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct PlayerCharacter;
struct Opaque_140338880_extra;

// Opaque_140338880_form: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338880_form;
// sub_140338880: stores bool result of sub_140756c60 as double into *a4; logs if TLS flag +0x600 set; returns 1
extern "C" unsigned char PlayerCharacter_IsActionInList(PlayerCharacter* a, void* b);  // 140756c60
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char* DAT_143230778;
extern "C" char* DAT_1431dfb70;
extern "C" char DAT_141837fe0[];
extern "C" unsigned int DAT_14369a278;

extern "C" char sub_140338880(TESObjectREFR* self /* src: GUESS (low) */, Opaque_140338880_form* form /* src: GUESS (low) */, Opaque_140338880_extra* extra /* src: GUESS (low) */, double* result /* src: GUESS (high) */) {
    *result = 0.0;
    double boolAsDouble = (double)(unsigned char)PlayerCharacter_IsActionInList((PlayerCharacter*)g_pPlayer, form);  // src: GUESS (high)
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    *result = boolAsDouble;
    // TLS debug flag at +0x600 enables logging of the result
    if (tlsBlock->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_IsActionInListF, boolAsDouble);
    return 1;
}
