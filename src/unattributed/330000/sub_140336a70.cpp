// name: GetPCEnemyofFaction_Condition  // src: EXE (script command table entry 142082820 "GetPCEnemyofFaction": its condition function)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include "types/TESFaction.h"
#include <intrin.h>
// sub_140336a70: faction enemy test; writes 0.0/1.0 to *a4, optionally logs enemy/not-enemy message via TLS flag +0x600; returns 1
#include <windows.h>
#include <math.h>
#include "global_names.h"  // global names

// Opaque_140336a70_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140336a70_unused;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141837b60[];
extern "C" char DAT_141837b80[];

// faction enemy test (GUESS, medium: log message on TLS flag, enemy/not-enemy strings)
extern "C" char sub_140336a70(TESObjectREFR* self /* src: GUESS (low) */, TESFaction* target /* src: GUESS (medium) */, Opaque_140336a70_unused* unused /* src: GUESS (low) */, double* outIsEnemy /* src: GUESS (high) */) {
    *outIsEnemy = 0.0;
    if (target && target->GetPCAnEnemy())
        *outIsEnemy = 1.0;
    ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
    // TLS flag at +0x600 gates the debug message
    if (tlsBlock->systemOutput) {
        void* msg = str_PCIsAnEnemyOfTheFaction;  // src: GUESS (medium)
        if (fabs(*outIsEnemy) <= 0.0001)
            msg = str_PCIsNotAnEnemyOfThisFaction;
        ConsoleLog_PrintLine(g_pConsoleLog, msg);
    }
    return 1;
}
