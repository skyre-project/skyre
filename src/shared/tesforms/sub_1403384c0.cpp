// name: IsInDangerousWater_Condition  // src: EXE (script command table entry 142085250 "IsInDangerousWater": its condition function)
// sub_1403384c0: flag-gated vtable check; stores 1.0 to *a4 on success, always returns 1
#include "types/TESObjectCELL.h"
#include "types/Actor.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"

// Opaque_1403384c0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403384c0_arg2;

// Opaque_1403384c0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403384c0_arg3;

extern "C" char sub_1403384c0(TESObjectREFR* self /* src: GUESS (medium) */, Opaque_1403384c0_arg2* arg2 /* src: GUESS (low) */, Opaque_1403384c0_arg3* arg3 /* src: GUESS (low) */, double* outValue /* src: GUESS (medium) */) {
    TESObjectREFR* obj = 0;  // src: GUESS (medium)
    *((unsigned long long*)outValue) = 0;
    if (self) {
        // only proceed when formType (+0x1a) is the expected type tag 0x3e
        if (self->formType == 0x3e)
            obj = self;
        if (obj) {
            // flag bit 18 at +0xe8 gates the check (offset not in header, so raw access)
            if ((((Actor*)obj)->boolBits >> 18) & 1) {
                if (obj->parentCell) {
                    if (obj->parentCell->GetWaterType()) {
                        TESForm* ref = obj->parentCell->GetWaterType();  // src: GUESS (medium)
                        if (ref->GetDangerous())
                            *((unsigned long long*)outValue) = 0x3FF0000000000000ULL;  // 1.0 as double bits
                    }
                }
            }
        }
    }
    return 1;
}
