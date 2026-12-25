// name: IsTalkingActivatorActor_Condition  // src: EXE (script command table entry 142085e30 "IsTalkingActivatorActor": its condition function)
// sub_1403388f0: zero *out; if obj->+0x40 has type 0x19 and sub_140267450 returns a2, *out = 1.0; return true.
#include "types/TESBoundObject.h"
#include "types/TESObjectREFR.h"
#include "skd_ints.h"

// Opaque_1403388f0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403388f0_context;
extern "C" unsigned long long BGSTalkingActivator_GetTempRef(char* a);  // 140267450

extern "C" char sub_1403388f0(TESObjectREFR* self /* src: GUESS (low) */, u64 expected /* src: GUESS (low) */, Opaque_1403388f0_context* context /* src: GUESS (low) */, double* out /* src: GUESS (medium) */) {
    *((unsigned long long*)out) = 0;
    if (self) {
        TESBoundObject* form = self->data.objectReference;  // src: GUESS (medium)
        if (form->formType == 0x19 && BGSTalkingActivator_GetTempRef((char*)form) == expected)
            *((unsigned long long*)out) = 0x3FF0000000000000ULL;  // 1.0 as double bits
    }
    return 1;
}
