// name: SetCombatStyle_Execute  // src: EXE (script command table entry 1420821e0 "SetCombatStyle": its execute function)
// Calls sub_140344ca0 and, on success, RTTI-casts a3 to Actor and runs sub_1406c8060 / sub_1406ae1c0 on it.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct TESObjectREFR;

// Opaque_140359b30_parseOut: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140359b30_parseOut;

extern "C" bool Script_ParseParameters(void* params, const char* data, void* off, TESObjectREFR* a4, TESObjectREFR* a5, void* script, void* ctx, void*);  // 140344ca0
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420df628[];

extern "C" char sub_140359b30(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* arg7 /* src: GUESS (low) */, int* auiOffset /* name src: FO4_PDB */) {
    Opaque_140359b30_parseOut* parseOut = 0;  // src: GUESS (low) -- out-pointer filled by the parser
    char parseOk = Script_ParseParameters(apParameters, (char*)apCompiledParams, auiOffset, apRefObject, apContainer, apScript, apScriptLocals, &parseOut);  // src: GUESS (low)
    if (parseOk) {
        if (apRefObject) {
            Actor* actor = (Actor*)RTDynamicCast_a97da(apRefObject, 0, TESObjectREFR_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium) -- RTTI cast to Actor
            if (actor) {
                actor->SetCombatStyle((long long)parseOut);
                // boolBits bit 26: post-parse action flag
                if (((actor->boolBits) >> 26) & 1)
                    actor->ReDressIfNeeded();
            }
        }
        return 1;
    }
    return parseOk;  // src: GUESS (low)
}
