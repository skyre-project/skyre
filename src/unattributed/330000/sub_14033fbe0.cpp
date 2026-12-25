// name: GetCombatGroupMemberCount_Condition  // src: EXE (script command table entry 14208c820 "GetCombatGroupMemberCount": its condition function)
#include "types/Struct_1403390e0.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

// Opaque_14033fbe0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033fbe0_arg2;

// Opaque_14033fbe0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033fbe0_arg3;

extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;

// GetCombatGroupMemberCount: query member count via vfunc, store as double, debug-log if TLS flag set.
extern "C" char sub_14033fbe0(TESObjectREFR* self /* src: GUESS (low) */, Opaque_14033fbe0_arg2* arg2 /* src: GUESS (low) */, Opaque_14033fbe0_arg3* arg3 /* src: GUESS (low) */, double* outCount /* src: GUESS (medium) */) {
    TESObjectREFR* combatRef = 0;  // src: GUESS (medium)
    *(unsigned long long*)outCount = 0ull;
    if (self) {
        // Only accept objects whose type byte at +0x1A is 0x3E.
        if (self->formType == 0x3e)
            combatRef = self;
        if (combatRef) {
            Struct_1403390e0* memberList = (Struct_1403390e0*)((Actor*)combatRef)->GetCombatGroup();  // src: GUESS (medium)
            if (memberList)
                *outCount = memberList->unk30;
        }
    }
    if (((char*)((void**)__readgsqword(0x58))[g_tls_index])[0x600])
        ConsoleLog_PrintLine(g_pConsoleLog, "GetCombatGroupMemberCount >> %0.2f", *outCount);
    return 1;
}
