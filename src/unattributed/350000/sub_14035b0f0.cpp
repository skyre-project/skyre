// name: GetSelf_Execute  // src: EXE (script command table entry 142082af0 "GetSelf": its execute function)
// sub_14035b0f0: GetSelf-style lookup; zeroes out-slot, resolves via a3, optional debug trace under TLS flag.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" bool TESContainer_ContainerCanHoldType(char type);  // 1401e0bf0
extern "C" bool TESObjectREFR_GetRefPersists(TESObjectREFR* a);  // 1402e4ac0
extern "C" unsigned int Script_PutNumericIDInFloat(const void* a, void* b);  // 140345810
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_14183e4a8[];
extern "C" unsigned int DAT_14369a278;

extern "C" bool sub_14035b0f0(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unusedA2 /* src: GUESS (low) */, TESObjectREFR* obj /* src: GUESS (medium) */, TESObjectREFR* unusedA4 /* src: GUESS (low) */, Script* unusedA5 /* src: GUESS (low) */, ScriptLocals* unusedA6 /* src: GUESS (low) */, double* outHandle /* src: GUESS (medium) */) {
    unsigned int value = 0;  // src: GUESS (medium)
    // Clear the 8-byte output handle before any early exit.
    *(unsigned long long*)outHandle = 0;
    if (obj && (TESObjectREFR_GetRefPersists(obj) || !TESContainer_ContainerCanHoldType(((char*)*(char**)&obj->data.objectReference)[0x1a]))) {
        value = obj->formID;
        Script_PutNumericIDInFloat(&value, outHandle);
    }
    // Debug trace is gated by a per-thread flag at TLS offset 0x600.
    ModuleTlsBlock* tlsData = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    if (tlsData->systemOutput)
        ConsoleLog_PrintLine(g_pConsoleLog, str_GetSelfX, value);
    return true;
}
