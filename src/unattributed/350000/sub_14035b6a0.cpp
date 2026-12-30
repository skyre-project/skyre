// name: GetForceRun_Execute  // src: EXE (script command table entry 142082b90 "GetForceRun": its execute function)
// sub_14035b6a0: zero out-double; if obj is Actor with flag bit1, set 1.0; log if TLS debug byte set; return 1
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Actor.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420df628[];
extern "C" char str_14183e548[];
extern "C" void* DAT_1431dfb70;
extern "C" unsigned int DAT_14369a278;

// Unused parameters kept for ABI; names are placeholders.
extern "C" char sub_14035b6a0(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* ctx2 /* src: GUESS (low) */, TESObjectREFR* obj /* src: GUESS (medium) */, TESObjectREFR* ctx4 /* src: GUESS (low) */, Script* unused5 /* src: GUESS (low) */, ScriptLocals* unused6 /* src: GUESS (low) */, double* outDouble /* src: GUESS (high) */) {
    *((long long*)outDouble) = 0;
    Actor* actor = (Actor*)RTDynamicCast_a97da(obj, 0, (void*)TESObjectREFR_TypeDescriptor, (void*)Actor_TypeDescriptor, 0);  // src: GUESS (medium) (RTTI cast target is Actor)
    if (actor && (actor->actorState2.weaponState & 2) != 0)  // flag word at 0xcc, bit 1
        *((long long*)outDouble) = 0x3FF0000000000000LL;
    ModuleTlsBlock* tlsData = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);  // src: GUESS (medium) (per-thread data block)
    if (tlsData->systemOutput)  // TLS debug byte
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetForceRunF, *(double*)outDouble);
    return 1;
}
