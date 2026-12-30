// name: AddPerk_Execute  // src: EXE (script command table entry 142085f70 "AddPerk": its execute function)
// Resolves a perk record and, when the TLS debug flag is set, logs "Added Perk %s to %s with rank %i".
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Actor.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ConsoleLog.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BGSPerk;
struct TESObjectREFR;

namespace {
// Struct_140360010_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140360010_unk20 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140360010_unk20) == 0x30, "Struct_140360010_unk20 layout");
}

namespace {
// Struct_140360010_perk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140360010_perk {
    unsigned char _pad_0[0x20];
    Struct_140360010_unk20* fullName;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140360010_perk) == 0x28, "Struct_140360010_perk layout");
}

extern "C" void* TESObjectREFR_GetBaseFullName(void* a);  // 1402f0b30
extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void Actor_HasPerk(void* a, BGSPerk* b);  // 14069f920
extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0

extern "C" void* DAT_1431dfb70;
extern "C" char DAT_14183e958[];
extern "C" unsigned DAT_14369a278;

extern "C" char sub_140360010(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* arg7 /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    TESObjectREFR* perkTarget = 0;  // src: GUESS (medium)
    char* parsed[3];  // src: GUESS (low)
    parsed[0] = 0;
    char parseOk = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, parsed);  // src: GUESS (low)
    if (parseOk) {
        // Only a target of type 0x3e (form-type byte at 0x1a) can receive the perk
        if (apRefObject && apRefObject->formType == 0x3e)
            perkTarget = apRefObject;
        if (parsed[0]) {
            if (perkTarget) {
                // vtable slot 0x7d8: add the perk to the target
                ((Actor*)perkTarget)->AddPerk((BGSPerk*)(parsed[0]), 0);
                unsigned char hasPerk = ((unsigned char (*)(char*, char*))Actor_HasPerk)((char*)perkTarget, parsed[0]);  // src: GUESS (low)
                ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
                if (tlsBlock->systemOutput) {
                    if (hasPerk) {
                        Struct_140360010_perk* perk = (Struct_140360010_perk*)parsed[0];  // src: GUESS (medium)
                        ConsoleLog* logSink = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (medium)
                        int rank = hasPerk;  // src: GUESS (medium)
                        const char* targetName = ((char* (*)(char*))TESObjectREFR_GetBaseFullName)((char*)perkTarget);  // src: GUESS (medium)
                        const char* perkName = (*(char* (**)(char*))(perk->fullName)->unk28)((char*)&perk->fullName);  // src: GUESS (medium)
                        ConsoleLog_PrintLine(logSink, str_AddedPerkSToSWithRankI, perkName, targetName, rank);
                    }
                }
            }
        }
        return 1;
    }
    return parseOk;  // src: GUESS (low)
}
