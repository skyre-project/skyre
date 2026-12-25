// name: std::shared_ptr::operator=(shared_ptr&&)  // src: GUESS (confidence: high) (MSVC <memory>: takes both pointers over, then drops the old reference)
// Moves the pointer out of `other`.
#include "msvc_shared_ptr.h"

extern "C" void SharedPtrControlBlock_Decref(msvc::RefCount* count);  // 14010bd30: std::_Ref_count_base::_Decref

extern "C" msvc::SharedPointer* sub_140113dc0(msvc::SharedPointer* self, msvc::SharedPointer* other) {
    const msvc::SharedPointer taken = *other;
    other->object = nullptr;
    other->count = nullptr;
    self->object = taken.object;
    msvc::RefCount* oldCount = self->count;
    self->count = taken.count;
    if (oldCount)
        SharedPtrControlBlock_Decref(oldCount);
    return self;
}
