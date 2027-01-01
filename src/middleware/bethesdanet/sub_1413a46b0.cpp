// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_1413a46b0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// sub_1413a46b0: an owned pointer takes the object over from a plain pointer and keeps the deleter that goes with it.
#include "bnet_callback.h"

extern "C" bnet::OwnedPointer* sub_1413a46b0(bnet::OwnedPointer* self, void** source, void (*deleter)(void*)) noexcept {
    bnet::TemporaryPointer taken;
    taken.object = *source;
    taken.deleter = nullptr;
    *source = nullptr;
    self->object = taken.object;
    self->deleter = deleter;
    return self;
}
