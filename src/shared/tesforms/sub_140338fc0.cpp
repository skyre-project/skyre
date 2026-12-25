// name: IsTurning_Condition  // src: EXE (script command table entry 14207f2b0 "IsTurning": its condition function)
// sub_140338fc0: zero *a4; if a1->[0x1A]=='>' and |vfunc0x30(a1+0xC0)| > ~1deg, store 2.0 (x>0) or 1.0 (x<=0) into *a4; return true.
#include "types/TESObjectREFR.h"
#include <math.h>
#include "skd_ints.h"

namespace {
// Struct_140338fc0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140338fc0_self {
    unsigned char _pad_0[0xC0];
    char* unkC0;  // C0
};
static_assert(sizeof(Struct_140338fc0_self) == 0xC8, "Struct_140338fc0_self layout");
}

// Opaque_140338fc0_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338fc0_unused2;

// Opaque_140338fc0_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140338fc0_unused3;

extern "C" char sub_140338fc0(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_140338fc0_unused2* unused2 /* src: GUESS (low) */, Opaque_140338fc0_unused3* unused3 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    TESObjectREFR* target = 0;  // src: GUESS (medium) [retyped target -> TESObjectREFR: GUESS (confidence: low), read off the code]
    *((long long*)outValue) = 0;
    if (self) {
        if (self->formType == 0x3E)
            target = self;
        if (target) {
            // vfunc at slot 0x30 of the object embedded at +0xC0 yields a float angle
            float angle = (*(float (**)(void*))(((Struct_140338fc0_self*)self)->unkC0 + 0x30))(&((Struct_140338fc0_self*)self)->unkC0);  // src: GUESS (medium)
            if (fabsf(angle) > 0.017453292f) {
                s64 result = 0x4000000000000000LL;  // src: GUESS (medium)
                if (angle <= 0.0f)
                    result = 0x3FF0000000000000LL;
                *((long long*)outValue) = result;
            }
        }
    }
    return 1;
}
