// name: DebugCombatBehavior_Execute  // src: EXE (script command table entry 142090330 "DebugCombatBehavior": its execute function)
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"

namespace {
// Struct_140377d80_target: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140377d80_target {
    unsigned char _pad_0[0x160];
    void* unk160;  // 160
};
static_assert(sizeof(Struct_140377d80_target) == 0x168, "Struct_140377d80_target layout");
}
extern "C" void EmptyFunction_60fb0();  // 140560fb0

extern "C" char sub_140377d80(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* param2 /* src: GUESS (low) */, TESObjectREFR* obj /* src: GUESS (medium) */) {
    if (obj) {
        Struct_140377d80_target* target = 0;  // src: GUESS (medium)
        // Only accept the object when its byte at +0x1A is 0x3E.
        if (((char*)obj)[0x1a] == 0x3e)
            target = (Struct_140377d80_target*)obj;
        // Forward the child at +0x160 to the helper when one is present.
        if (target && target->unk160)
            ((void (*)(void*))&EmptyFunction_60fb0)(target->unk160);
    }
    return 1;
}
