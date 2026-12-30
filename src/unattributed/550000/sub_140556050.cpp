// name: ProcessReferencedObject  // src: GUESS (confidence: low) (null-checks *in, calls vtable slot 5 on it, sets flag to 1, returns 1; folder is unattributed)
// sub_140556050 -- if the referenced object (*in) is non-null, call its vt[5]() and set the flag byte.
// Always returns 1.
#include "types/BSIRagdollDriver.h"

namespace {
// Struct_140556050_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140556050_obj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140556050_obj) == 0x8, "Struct_140556050_obj layout");
}

namespace {
// Struct_140556050_flag: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140556050_flag {
    unsigned char hasReset;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140556050_flag) == 0x8, "Struct_140556050_flag layout");
}

namespace {
// Struct_140556050_referenced: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140556050_referenced {
    void** ragdollDriver;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140556050_referenced) == 0x8, "Struct_140556050_referenced layout");
}
extern "C" unsigned long long sub_140556050(Struct_140556050_flag* flag /* src: GUESS (medium) */, Struct_140556050_referenced* referenced /* src: GUESS (medium) */) {
    Struct_140556050_obj* obj = (Struct_140556050_obj*)referenced->ragdollDriver;  // src: GUESS (medium) referenced object pointer
    if (obj != 0) {
        ((BSIRagdollDriver*)obj)->ResetRagdoll();
        flag->hasReset = 1;
    }
    return 1;
}
