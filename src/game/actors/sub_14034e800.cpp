// name: ModActorValue_Execute  // src: EXE (script command table entry 14207ef90 "ModActorValue": its execute function)
// sub_14034e800: script actor-value modify check (parse arg, dyn-cast to Actor, call vfunc or warn)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ConsoleLog.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14034e800_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14034e800_actor {
    unsigned char _pad_0[0xB8];
    unsigned char actorValueOwner[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14034e800_actor) == 0xC0, "Struct_14034e800_actor layout");
}

// Opaque_14034e800_actor: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14034e800_actor;

namespace {
// Struct_14034e800_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14034e800_rec {
    unsigned char _pad_0[0x60];
    unsigned int flags;  // 60  src: GUESS (low) (field of ActorValueInfo)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_14034e800_rec) == 0x68, "Struct_14034e800_rec layout");
}

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, char* script, long long ctx, ...);  // 140344ca0
extern "C" unsigned long long ActorValueList_GetActorValueEditorName(void* a);  // 1404430e0
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da

extern "C" char DAT_1420df628[];
extern "C" char DAT_1420de278[];
extern "C" char DAT_14183ddb0[];
extern "C" void* DAT_14219dec8;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;

extern "C" bool sub_14034e800(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* ctx /* src: GUESS (medium) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    int avInfo[2];  // src: GUESS (low) [0]=actor value index, [1]=float amount
    avInfo[0] = 0;
    *(float*)&avInfo[1] = 0.0f;
    bool result = Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, (char*)apScriptLocals, (long long)ctx, (void*)&avInfo[0], (void*)&avInfo[1]);  // src: GUESS (low)
    if (result) {
        Opaque_14034e800_actor* actor = (Opaque_14034e800_actor*)RTDynamicCast_a97da(apRefObject, 0, TESObjectREFR_TypeDescriptor, Actor_TypeDescriptor, 0);  // src: GUESS (medium) dyn-cast to Actor
        if (actor) {
            Struct_14034e800_rec* rec = (Struct_14034e800_rec*)*(char**)((char*)g_ActorValueList_ctor_pTable + (long long)avInfo[0] * 8 + 8);  // src: GUESS (low)
            // skip the call when the actor value record has flag bit 14 set
            if (!((unsigned char)(rec->flags >> 14) & 1)) {
                char* obj = (char*)((Struct_14034e800_actor*)actor)->actorValueOwner;  // src: GUESS (medium)
                float f = *(float*)&avInfo[1];  // src: GUESS (medium)
                (*(void (**)(void*, int, long long, float))(*(char**)obj + 0x30))(obj, 0, avInfo[0], f);
                return true;
            }
            ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low) thread-local base
            // warn only when the debug flag at tls+0x600 is set
            if (tls->systemOutput) {
                ConsoleLog* warnSink = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low)
                warnSink->PrintLine(str_ActorValueSCannotBeModifiedInScriptsOrThe, ActorValueList_GetActorValueEditorName((char*)(unsigned long long)(unsigned)avInfo[0]));
            }
        }
        return true;
    }
    return result;
}
