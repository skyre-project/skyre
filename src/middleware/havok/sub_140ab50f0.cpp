// name: hkLocalFrame::getTransformToRoot  // src: FO4_PDB (order: between 140ab3cd0 and 140ab5180; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 124, here 124)
// Gets the transform from this frame to the outermost one, by way of the parent frames.
#include "types/hkLocalFrame.h"

extern "C" void hkTransform_setMul(clib::hkTransformf* result, const clib::hkTransformf* a, const clib::hkTransformf* b);  // 140aa43a0: hkTransform::setMul

extern "C" void sub_140ab50f0(hkLocalFrame* self, clib::hkTransformf* toRoot) {
    if (!self->getParentFrame()) {
        self->getLocalTransform(toRoot);
        return;
    }
    alignas(16) clib::hkTransformf parentToRoot;
    alignas(16) clib::hkTransformf toParent;
    sub_140ab50f0((hkLocalFrame*)self->getParentFrame(), &parentToRoot);
    self->getLocalTransform(&toParent);
    hkTransform_setMul(toRoot, &parentToRoot, &toParent);
}
