// name: GetGroupTargetCount_Condition  // src: EXE (script command table entry 142086c90 "GetGroupTargetCount": its condition function)
// sub_140339130: if a1 is type 0x3E, query vfunc +0x6A0 and store (double)int at +0x18 into *a4 (else 0.0); returns true
#include "types/Struct_1403390e0.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"

// Opaque_140339130_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140339130_unused2;

// Opaque_140339130_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140339130_unused3;
extern "C" char sub_140339130(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_140339130_unused2* unused2 /* src: GUESS (low) */, Opaque_140339130_unused3* unused3 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    *(unsigned long long*)outValue = 0;
    // Only forms whose type byte at +0x1A is 0x3E take the lookup path.
    TESObjectREFR* target = (TESObjectREFR*)((self && self->formType == 0x3e) ? ((void*)self) : (void*)0);  // src: GUESS (medium)
    if (target) {
        Struct_1403390e0* data = (Struct_1403390e0*)((Actor*)target)->GetCombatGroup();  // src: GUESS (medium)
        if (data)
            *outValue = data->unk18;
    }
    return 1;
}
