// name: GetPermanentActorValue_Condition  // src: EXE (script command table entry 1420884f0 "GetPermanentActorValue": its condition function)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESObjectREFR.h"
#include "types/ConsoleLog.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140330a00_objectReference: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140330a00_objectReference {
    unsigned char _pad_0[0xE8];
    unsigned char actorValueOwner[0x8];  // E8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140330a00_objectReference) == 0xF0, "Struct_140330a00_objectReference layout");
}

namespace {
// Struct_140330a00_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140330a00_actor {
    unsigned char _pad_0[0xB8];
    unsigned char actorValueOwner[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140330a00_actor) == 0xC0, "Struct_140330a00_actor layout");
}

// Opaque_140330a00_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140330a00_unusedArg;
// GetActorValue wrapper: fetch float value, store as double to *outValue, debug-log if TLS flag set; always returns 1
extern "C" unsigned long long ActorValueList_GetActorValueEditorName(void* a);  // 1404430e0
extern "C" void ConsoleLog_PrintLine(ConsoleLog* a, void* b, ...);  // 14090f1b0
extern "C" unsigned int DAT_14369a278;
extern "C" void* DAT_1431dfb70;
extern "C" char DAT_141836e38[];

extern "C" char sub_140330a00(TESObjectREFR* self /* src: GUESS (medium) */, unsigned int avIndex /* src: GUESS (low) */, Opaque_140330a00_unusedArg* unusedArg /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    TESObjectREFR* actor = 0;  // src: GUESS (medium) (only set when type byte at 0x1a is 0x3e)
    if (!self) return 1;
    if (((char*)self)[0x1a] == 0x3e) actor = self;
    if (!actor) return 1;
    char* valueOwner;  // src: GUESS (low) (chosen by flag 0x800 at 0x10)
    if (actor->formFlags & 0x800)
        valueOwner = (char*)((Struct_140330a00_objectReference*)actor->data.objectReference)->actorValueOwner;
    else
        valueOwner = (char*)((Struct_140330a00_actor*)actor)->actorValueOwner;
    float floatValue = (*(float (**)(void*))(*(char**)valueOwner + 0x10))(valueOwner);  // src: GUESS (medium) (virtual getter result)
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) (thread-local storage base)
    double value = floatValue;  // src: GUESS (medium) (widened copy of the float)
    *outValue = value;
    char* threadData = (char*)tls[g_tls_index];  // src: GUESS (medium) (TLS slot holding debug flags)
    if (threadData[0x600]) {
        ConsoleLog* logger = (ConsoleLog*)g_pConsoleLog;  // src: GUESS (low) (debug log target)
        unsigned long long avName = ActorValueList_GetActorValueEditorName((char*)(unsigned long long)avIndex);  // src: GUESS (low) (looked-up AV name)
        ConsoleLog_PrintLine(logger, str_GetActorValueSF, avName, value);
    }
    return 1;
}
