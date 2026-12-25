// name: GetGroupMemberCount_Condition  // src: EXE (script command table entry 142086c40 "GetGroupMemberCount": its condition function)
// sub_1403390e0: zero *out; if obj (type 0x3E) -> vfunc+0x6A0 -> *(int*)(r+0x30) -> *out; return 1
#include "types/Struct_1403390e0.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"

// Opaque_1403390e0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403390e0_arg2;

// Opaque_1403390e0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403390e0_arg3;
extern "C" char sub_1403390e0(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_1403390e0_arg2* arg2 /* src: GUESS (low) */, Opaque_1403390e0_arg3* arg3 /* src: GUESS (low) */, double* out /* src: GUESS (high) */) {
    TESObjectREFR* candidate = 0;  // src: GUESS (medium)
    *out = 0.0;
    if (self) {
        // formType 0x3E is the only type this lookup accepts
        if (self->formType == 0x3e)
            candidate = self;
        if (candidate) {
            Struct_1403390e0* result = (Struct_1403390e0*)((Actor*)candidate)->GetCombatGroup();  // src: GUESS (medium)
            if (result)
                *out = result->unk30;
        }
    }
    return 1;
}
