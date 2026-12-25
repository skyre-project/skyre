// name: std::shared_ptr::operator=  // src: GUESS (confidence: high) (move assignment)
// Takes over the share of `other` and gives back its own.
#include "msvc_shared_ptr.h"

extern "C" msvc::SharedPointer* sub_1413040a0(msvc::SharedPointer* self, msvc::SharedPointer* other) {
    msvc::SharedPointer taken = *other;
    other->object = nullptr;
    other->count = nullptr;
    msvc::RefCount* oldCount = self->count;
    *self = taken;
    if (oldCount)
        oldCount->Release();
    return self;
}
