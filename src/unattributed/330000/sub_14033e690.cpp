// name: IsSmallBump_Condition  // src: EXE (script command table entry 142084030 "IsSmallBump": its condition function)
// sub_14033e690: zero out-double *a4; if a1 is tagged 0x3E with non-null +0xF8 and sub_1406fde30 returns 0, set *a4 = 1.0; returns 1.
#include "types/TESObjectREFR.h"
struct AIProcess;

namespace {
// Struct_14033e690_tagged: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14033e690_tagged {
    unsigned char _pad_0[0xF8];
    void* currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_14033e690_tagged) == 0x100, "Struct_14033e690_tagged layout");
}

// Opaque_14033e690_unusedA2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033e690_unusedA2;

// Opaque_14033e690_unusedA3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14033e690_unusedA3;
extern "C" unsigned int AIProcess_GetBumped(AIProcess*);  // 1406fde30

extern "C" char sub_14033e690(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_14033e690_unusedA2* unusedA2 /* src: GUESS (low) */, Opaque_14033e690_unusedA3* unusedA3 /* src: GUESS (low) */, double* outBits /* src: GUESS (medium) */) {
    Struct_14033e690_tagged* tagged = 0;  // src: GUESS (medium) set only when form+0x1A is 0x3E
    *((unsigned long long*)outBits) = 0;
    if (self) {
        if (self->formType == 0x3e)
            tagged = (Struct_14033e690_tagged*)self;
        if (tagged && tagged->currentProcess && !AIProcess_GetBumped((AIProcess*)tagged->currentProcess))
            *((unsigned long long*)outBits) = 0x3FF0000000000000ULL;
    }
    return 1;
}
