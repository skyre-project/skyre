// name: GetPCFactionAttack_Condition  // src: EXE (script command table entry 1420828c0 "GetPCFactionAttack": its condition function)
// sub_140336b00: faction-attack check; writes 0/1.0 to *a4, logs message if TLS debug flag set, returns 1
// ConsoleLog::PrintLine is sub_14090f1b0 (comment only)
#include "types/TESFaction.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include <math.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141837ba8[];
extern "C" char DAT_141837bc8[];

extern "C" char sub_140336b00(TESObjectREFR* self /* src: GUESS (low) */, TESFaction* refObj /* src: GUESS (medium) */, s64 unused3 /* src: GUESS (low) */, double* result /* src: GUESS (high) */) {
    double attackFlag;  // src: GUESS (medium)
    const char* msg;  // src: GUESS (medium)
    *((unsigned long long*)result) = 0;
    attackFlag = 0.0;
    if (refObj && ((refObj->data.flags >> 4) & 1)) {
        attackFlag = 1.0;
        *((unsigned long long*)result) = 0x3FF0000000000000ULL;
    }
    if (*((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x600)) {
        msg = str_PCAttackedAFactionMember;
        if (fabs(attackFlag) <= 0.0001)
            msg = str_PCDidNotAttackAFactionMember;
        ConsoleLog_PrintLine(g_pConsoleLog, (void*)msg);
    }
    return 1;
}
