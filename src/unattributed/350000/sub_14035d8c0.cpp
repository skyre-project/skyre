// name: GetFriendHit_Execute  // src: EXE (script command table entry 142084490 "GetFriendHit": its execute function)
// sub_14035d8c0: forwards (a3, 0, 0, a7) to sub_140337e10 and returns 1.
#include "types/ScriptLocals.h"
#include "types/Script.h"
#include "types/SCRIPT_FUNCTION__ScriptData.h"
#include "types/TESObjectREFR.h"
#include "types/SCRIPT_PARAMETER.h"
// Opaque_140337e10_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140337e10_arg3;
// Opaque_140337e10_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140337e10_arg2;
extern "C" void GetFriendHit_Condition(TESObjectREFR* target, Opaque_140337e10_arg2* zero1, Opaque_140337e10_arg3* zero2, double* out);

extern "C" char sub_14035d8c0(SCRIPT_PARAMETER* self /* src: GUESS (low) */, SCRIPT_FUNCTION__ScriptData* unused2 /* src: GUESS (low) */, TESObjectREFR* target /* src: GUESS (medium) */, TESObjectREFR* unused3 /* src: GUESS (low) */, Script* unused4 /* src: GUESS (low) */, ScriptLocals* unused5 /* src: GUESS (low) */, double* out /* src: GUESS (low) */) {
    // Actor::GetHitCount, called with both flag arguments zeroed
    GetFriendHit_Condition(target, 0, 0, out);
    return 1;
}
