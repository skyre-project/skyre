// name: IsRidingMount_Execute  // src: EXE (script command table entry 1420850c0 "IsRidingMount": its execute function)
// sub_14035ede0: calls sub_1403383d0(a3,0,0,a7); if TLS+0x600 flag set, logs "Is actor riding mount >> %0.2f" with *a7; returns first call's byte.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct TESForm;

extern "C" unsigned int _tls_index;  // retail reads its TLS index slot; this was a misspelled data name linking to a zero stub until 2026-11-12
extern "C" char DAT_1431dfb70[];
extern "C" char DAT_14183e7a8[];
extern "C" char Script_IsActorRidingMountConditionFunction(TESForm* a, void* b, void* c, void* d);  // 1403383d0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_14035ede0(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* target /* src: GUESS (low) */, TESObjectREFR* actor /* src: GUESS (medium) */, TESObjectREFR* unk4 /* src: GUESS (low) */, Script* unk5 /* src: GUESS (low) */, ScriptLocals* unk6 /* src: GUESS (low) */, double* ridingValue /* src: GUESS (medium) */) {
    unsigned char isRiding = Script_IsActorRidingMountConditionFunction(actor, 0, 0, ridingValue);  // src: GUESS (medium)
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (uint64_t)_tls_index * 8);  // src: GUESS (medium) (per-thread block that holds the debug flag)
    if (tls->systemOutput)
        ConsoleLog_PrintLine(*(void**)g_pConsoleLog, str_IsActorRidingMountF, *ridingValue);
    return (unsigned int)(unsigned char)(isRiding);
}
