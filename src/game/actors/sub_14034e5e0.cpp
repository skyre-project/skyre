// name: SetActorValue_Execute  // src: EXE (script command table entry 14207ef40 "SetActorValue": its execute function)
// Script command handler validating and setting an ActorValue on an Actor
#include "types/ActorValueOwner.h"
#include "types/ActorValueInfo.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ConsoleLog.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct ActorValueInfo;

namespace {
// Struct_14034e5e0_actor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14034e5e0_actor {
    unsigned char _pad_0[0xB8];
    unsigned char actorValueOwner[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14034e5e0_actor) == 0xC0, "Struct_14034e5e0_actor layout");
}

namespace {
// Struct_14034e5e0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14034e5e0_entry {
    unsigned char _pad_0[0x60];
    unsigned int flags;  // 60  src: GUESS (low) (field of ActorValueInfo)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_14034e5e0_entry) == 0x68, "Struct_14034e5e0_entry layout");
}

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, char* ctx, ...);  // 140344ca0
extern "C" unsigned long long ActorValueList_GetActorValueEditorName(void* a);  // 1404430e0
extern "C" ActorValueInfo* ActorValueList_GetActorValueInfo(unsigned int a);  // 1404432f0
extern "C" float ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" void* RTDynamicCast_a97da(void* obj, long offset, void* fromType, void* toType, int isReference);  // 1415a97da

extern "C" char desc_1420de278[];
extern "C" char desc_1420df628[];
extern "C" char* DAT_14219dec8;
extern "C" void* DAT_1431dfb70;
extern "C" char str_14183f240[];
extern "C" __declspec(thread) char tls_systemOutput;

namespace {
__forceinline unsigned long long GetAVName(unsigned int av) {
    return ((unsigned long long (*)(unsigned int))ActorValueList_GetActorValueEditorName)(av);
}
}

extern "C" bool sub_14034e5e0(SCRIPT_PARAMETER* apParameters /* name src: FO4_PDB */, SCRIPT_FUNCTION__ScriptData* apCompiledParams /* name src: FO4_PDB */, TESObjectREFR* apRefObject /* name src: FO4_PDB */, TESObjectREFR* apContainer /* name src: FO4_PDB */, Script* apScript /* name src: FO4_PDB */, ScriptLocals* apScriptLocals /* name src: FO4_PDB */, double* unusedArg /* src: GUESS (high) */, unsigned* auiOffset /* name src: FO4_PDB */) {
    (void)unusedArg;
    unsigned int avIndex = 0;  // src: GUESS (medium)
    float avValue = 0.0f;  // src: GUESS (medium)
    if (!Script_ParseParameters((char*)apParameters, (char*)apCompiledParams, auiOffset, apRefObject, (long long)apContainer, apScript, (char*)apScriptLocals, &avIndex, &avValue))
        return false;

    Struct_14034e5e0_actor* actor = (Struct_14034e5e0_actor*)RTDynamicCast_a97da(apRefObject, 0, desc_1420de278, desc_1420df628, 0);  // src: GUESS (medium)
    if (actor) {
        int64_t avIdx = (int)avIndex;  // src: GUESS (medium)
        ActorValueInfo* avInfo = ActorValueList_GetActorValueInfo(avIdx);  // src: GUESS (medium)
        Struct_14034e5e0_entry* entry = (Struct_14034e5e0_entry*)*(char**)(g_ActorValueList_ctor_pTable + avIdx * 8 + 8);  // src: GUESS (low)
        if ((entry->flags & 0x100) == 0 ||
            (avValue == (float)(int64_t)avValue && avValue < (float)*(int32_t*)&avInfo->enumValueCount)) {
            ActorValueOwner* avOwner = (ActorValueOwner*)&actor->actorValueOwner;  // src: GUESS (medium)
            avOwner->SetActorValue((unsigned int)avIdx, avValue);
        } else if (tls_systemOutput) {
            ConsoleLog* log = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low)
            double valD = avValue;  // src: GUESS (low)
            unsigned long long name = GetAVName(avIdx);  // src: GUESS (medium)
            ConsoleLog_PrintLine(log, str_SAttemptMadeToSetIllegalValueF, name, valD);
            return true;
        }
    }
    return true;
}
