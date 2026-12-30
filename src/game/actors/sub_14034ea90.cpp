// name: RestoreActorValue_Execute  // src: EXE (script command table entry 1420862e0 "RestoreActorValue": its execute function)
// sub_14034ea90: script actor-value modifier (parse, RTTI cast to Actor, apply modify or console error)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/ConsoleLog.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14034ea90_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14034ea90_record {
    unsigned char _pad_0[0x60];
    unsigned int flags;  // 60  src: GUESS (low)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_14034ea90_record) == 0x68, "Struct_14034ea90_record layout");
}

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" unsigned long long ActorValueList_GetActorValueEditorName(void* a);  // 1404430e0
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420df628[];
extern "C" char DAT_14183ddb0[];
extern "C" char* DAT_14219dec8;
extern "C" void* DAT_1431dfb70;
extern "C" unsigned long DAT_14369a278;

extern "C" char sub_14034ea90(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */ /* src: GUESS (low) */, Script* apScript /* name src: FO4_PDB */ /* src: GUESS (low) */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */ /* src: GUESS (low) */, double* afReturnValue /* name src: FO4_PDB */ /* src: GUESS (low) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    int modIndex = 0;  // src: GUESS (medium) (index passed to parser, reused as actor-value id)
    float value = 0.0f;  // src: GUESS (medium) (modifier amount written by parser)
    char parsed = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (long long)apScriptLocals, (char*)&modIndex, (char*)&value);  // src: GUESS (medium) (parse success flag)
    if (parsed) {
        Actor* actor = (Actor*)RTDynamicCast_a97da(apRefObject, 0, TESObjectREFR_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium) (RTTI cast of ref to Actor)
        if (actor) {
            s64 index = modIndex;  // src: GUESS (medium) (widened actor-value index)
            Struct_14034ea90_record* record = (Struct_14034ea90_record*)((char**)g_ActorValueList_ctor_pTable)[index + 1];  // src: GUESS (medium) (actor-value record table entry)
            unsigned flags = record->flags;  // src: GUESS (medium) (record flags word)
            if ((flags & 0x4000) == 0) {
                float modValue = (flags & 0x200) ? -value : fabsf(value);  // src: GUESS (medium) (sign taken from record flag 0x200)
                actor->ApplyActorValueDelta(modIndex, modValue);
                return 1;
            }
            ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low) (thread-local storage block)
            if (tls->systemOutput) {
                ConsoleLog* console = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low) (console/log object)
                const char* name = (const char*)ActorValueList_GetActorValueEditorName((char*)(unsigned long long)(unsigned)modIndex);  // src: GUESS (medium) (actor-value name for error)
                console->PrintLine(str_ActorValueSCannotBeModifiedInScriptsOrThe, name);
            }
        }
        return 1;
    }
    return parsed;  // src: GUESS (low)
}
