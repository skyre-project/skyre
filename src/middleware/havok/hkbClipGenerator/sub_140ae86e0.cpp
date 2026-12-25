// name: hkbClipGenerator::isValid  // src: LE_MAP (?isValid@hkbClipGenerator@@UBE_NAAVhkStringPtr@@@Z, matched by vtable slot 0xa of hkbClipGenerator)
// sub_140ae86e0: validate animation clip state; returns 1 if the clip is usable, else reports an error and returns 0.
#include "types/hkbClipGenerator.h"
#include "types/hkaDefaultAnimationControl.h"
#include "types/hkaAnimationBinding.h"
#include "types/hkaAnimation.h"
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a, void*);  // 140aa77f0

struct Opaque_140ae86e0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" char sub_140ae86e0(hkbClipGenerator* a1, Opaque_140ae86e0_a2* a2) {
    hkbClipGenerator* self = a1;
    hkaDefaultAnimationControl* v2 = self->animationControl;
    if (v2 || self->animationBindingIndex != 0xFFFF) {
        if ((unsigned char)self->mode > 4) {
            hkStringPtr_ctor_a77f0(a2, "The mode is invalid.", a1);
            return 0;
        }
        float len = v2->binding->animation->duration;
        float sum = self->cropEndAmountLocalTime + self->cropStartAmountLocalTime;
        if (len - sum > 0.0f) {
            return 1;
        }
        hkStringPtr_ctor_a77f0(a2, "The clip is cropped to a duration of zero.", a1);
        return 0;
    }
    hkStringPtr_ctor_a77f0(a2, "The animation has not been loaded.", a1);
    return 0;
}
