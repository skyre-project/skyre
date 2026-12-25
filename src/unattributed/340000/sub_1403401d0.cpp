// name: IsPoison_Condition  // src: EXE (script command table entry 14208cbe0 "IsPoison": its condition function)
// sub_1403401d0: zero *a4; if a1->+0x40 is non-null, probe vfuncs +0x148/+0x308 and store 1.0/0.0 into *a4; returns 1.
#include "types/TESBoundObject.h"
#include "types/TESObjectREFR.h"

// Opaque_1403401d0_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403401d0_unused2;

// Opaque_1403401d0_unused3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403401d0_unused3;
extern "C" char sub_1403401d0(TESObjectREFR* self /* src: GUESS (low) */, Opaque_1403401d0_unused2* unused2 /* src: GUESS (low) */, Opaque_1403401d0_unused3* unused3 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    TESBoundObject* probe = 0;  // src: GUESS (medium)
    *(unsigned long long*)outValue = 0;
    TESBoundObject* child = (TESBoundObject*)(self ? (char*)self->data.objectReference : 0);  // src: GUESS (medium)
    if (child) {
        // The child must pass the +0x148 gate before the +0x308 probe decides the value.
        if (child->IsMagicItem())
            probe = child;
        if (probe && (*(unsigned char (**)(void*))(*(char**)probe + 0x308))(probe))
            *outValue = 1.0;
        else
            *outValue = 0.0;
    }
    return 1;
}
