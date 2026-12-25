// name: SetGhost_Execute  // src: EXE (script command table entry 142083450 "SetGhost": its execute function)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TESObjectREFR;
// sub_14035c1e0: calls sub_140344ca0; on success dynamic-casts a3 to Actor, calls sub_140675770, and logs "SetGhost" if the TLS debug flag is set.
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void ConsoleLog_PrintLine(void* a, void* b, ...);  // 14090f1b0
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420df628[];
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;

extern "C" char sub_14035c1e0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* afReturnValue /* name src: FO4_PDB */, int* auiOffset /* name src: FO4_PDB */) {
    int ghostCount = 0;  // src: GUESS (medium)
    // parser fills ghostCount with the count it produced
    bool parsed = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &ghostCount);  // src: GUESS (high)
    if (parsed) {
        Actor* actor = (Actor*)RTDynamicCast_a97da(apRefObject, 0, TESObjectREFR_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium)
        if (actor) {
            actor->SetGhost(ghostCount > 0);
        }
        unsigned int tlsSlot = g_tls_index;  // src: GUESS (high)
        ModuleTlsBlock** tlsBlock = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
        // debug flag lives at offset 0x600 in the per-thread block
        if (((char*)tlsBlock[tlsSlot])[0x600]) {
            ConsoleLog_PrintLine(g_pConsoleLog, "SetGhost >> %d", ghostCount);
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
