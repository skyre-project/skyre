// name: SkyrimScript::`anonymous namespace'::IncrementSkillHelper  // src: LE_MAP (?IncrementSkillHelper@?A0xb57ff8e7@SkyrimScript@@YAXABVBSFixedString@@IPAVIVirtualMachine@BSScript@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 4.3)
// Actor-value dispatch: skill-range fast path, else format error and call vtable slot 0x10.
#include "global_names.h"  // global names

namespace {
// Struct_140a2b1f0_nameRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a2b1f0_nameRef {
    void* name;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a2b1f0_nameRef) == 0x8, "Struct_140a2b1f0_nameRef layout");
}

extern "C" unsigned int ActorValueList_LookupActorValueByName(void* p);  // 140443320
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void sub_140749a20(void* a, void* b, void* c);
extern "C" char* DAT_143230778;

extern "C" void sub_140a2b1f0(Struct_140a2b1f0_nameRef* nameRef /* src: GUESS (low) */, unsigned int valueArg /* src: GUESS (low) */, void* errorSink /* src: GUESS (low) */, unsigned int msgFlags /* src: GUESS (low) */) {
    unsigned int actorValue = ActorValueList_LookupActorValueByName(nameRef->name);  // src: GUESS (medium)
    if (actorValue - 6 <= 0x11) {
        sub_140749a20(g_pPlayer, (char*)(unsigned long long)actorValue, (char*)(unsigned long long)valueArg);
        return;
    }
    char Buffer[256];  // src: GUESS (medium)
    crt_sprintf_s_18990(Buffer, 0x100, "Actor value \"%s\" is not a Skill.", (char*)nameRef->name);
    // Not a skill: report the error through the sink's vtable slot 0x10.
    (*(void (**)(void*, char*, unsigned int, int))(*(char**)errorSink + 0x10))(errorSink, Buffer, msgFlags, 2);
}
