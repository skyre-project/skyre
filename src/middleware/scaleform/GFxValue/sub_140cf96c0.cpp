// name: GDelegatedFile::IsValid  // src: SCALEFORM_SDK (similar code, object vote 0.750; declared bool GDelegatedFile::IsValid(void))
// sub_140cf96c0: if self->slot[idx] is non-null, return its vfunc+0x20(a3, a4) result as bool; else false.
#include "types/BSIInputDevice.h"

namespace {
// Struct_140cf96c0_self_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cf96c0_self_h {
    unsigned char _pad_0[0x60];
    unsigned char devices[0x8];  // 60  src: GUESS (medium)
};
}
extern "C" bool sub_140cf96c0(char* self, int idx, unsigned int buttonId /* src: GUESS (medium) */, void* nameBuffer /* src: GUESS (medium) */) {
    BSIInputDevice* v = ((BSIInputDevice**)((Struct_140cf96c0_self_h*)self)->devices)[(__int64)idx];
    return v && v->GetButtonNameFromID(buttonId, nameBuffer);
}
