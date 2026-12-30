// name: ForceActorValue_Execute  // src: EXE (script command table entry 142083ef0 "ForceActorValue": its execute function)
// Actor-value script modify check: parse via sub_140344ca0, dyn-cast to Actor, apply or report locked AV.
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_PARAMETER.h"
#include "types/ConsoleLog.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14034fd70_actorObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14034fd70_actorObj {
    unsigned char _pad_0[0xB8];
    unsigned char actorValueOwner[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14034fd70_actorObj) == 0xC0, "Struct_14034fd70_actorObj layout");
}

// Opaque_14034fd70_actorObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14034fd70_actorObj;

namespace {
// Struct_14034fd70_avInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14034fd70_avInfo {
    unsigned char _pad_0[0x60];
    unsigned int flags;  // 60  src: GUESS (low)
    unsigned char _pad_64[0x4];
};
static_assert(sizeof(Struct_14034fd70_avInfo) == 0x68, "Struct_14034fd70_avInfo layout");
}

extern "C" bool Script_ParseParameters(char* params, char* data, unsigned* off, TESObjectREFR* a4, long long a5, Script* script, long long ctx, ...);  // 140344ca0
extern "C" unsigned long long ActorValueList_GetActorValueEditorName(void* a);  // 1404430e0
extern "C" void* RTDynamicCast_a97da(void* p, long off, void* from, void* to, int isRef);  // 1415a97da
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420df628[];
extern "C" char DAT_14183ddb0[];
extern "C" void* DAT_14219dec8;
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;

extern "C" char sub_14034fd70(SCRIPT_PARAMETER* self /* src: GUESS (medium) */, SCRIPT_FUNCTION__ScriptData* data /* src: GUESS (medium) */, TESObjectREFR* actor /* src: GUESS (medium) */, TESObjectREFR* sourceRef /* src: GUESS (low) */, Script* script /* src: GUESS (low) */, ScriptLocals* ctx /* src: GUESS (low) */, double* a7 /* src: GUESS (low) */, unsigned* offset /* src: GUESS (medium) */) {
    int avInfoPair[2];  // src: GUESS (medium) [0]=AV index, [1]=new value bits
    avInfoPair[0] = 0;
    avInfoPair[1] = 0;
    char result = Script_ParseParameters((char*)self, (char*)data, offset, actor, (long long)sourceRef, script, (long long)ctx, &avInfoPair[0], &avInfoPair[1]);  // src: GUESS (medium)
    if (result) {
        Opaque_14034fd70_actorObj* actorObj = (Opaque_14034fd70_actorObj*)RTDynamicCast_a97da(actor, 0, TESObjectREFR_TypeDescriptor, Actor_TypeDescriptor, 0);  // dyn-cast to Actor (src: GUESS (low))
        if (actorObj) {
            char** avInfoTable = (char**)g_ActorValueList_ctor_pTable;  // src: GUESS (medium)
            Struct_14034fd70_avInfo* avInfo = (Struct_14034fd70_avInfo*)avInfoTable[avInfoPair[0] + 1];  // src: GUESS (medium)
            unsigned flags = avInfo->flags;  // src: GUESS (low)
            if (!((unsigned char)(flags >> 14) & 1)) {
                char* avMod = (char*)((Struct_14034fd70_actorObj*)actorObj)->actorValueOwner;  // src: GUESS (medium)
                (*(void (**)(void*))(*(char**)avMod + 8))(avMod);
                float zero = 0.0f;  // src: GUESS (low)
                (*(void (**)(void*, int, int, float))(*(char**)avMod + 0x30))(avMod, 0, avInfoPair[0], *(float*)&avInfoPair[1] - zero);
                return 1;
            }
            // AV is locked: report to the console when the debug flag is set
            if (*(char*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x600)) {
                ConsoleLog* logStream = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low)
                char* avName = (char*)ActorValueList_GetActorValueEditorName((char*)(unsigned)avInfoPair[0]);  // src: GUESS (medium)
                logStream->PrintLine(str_ActorValueSCannotBeModifiedInScriptsOrThe, avName);
            }
        }
        return 1;
    }
    return result;
}
