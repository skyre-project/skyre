// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_14138dd00  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// sub_14138dd00: an owned pointer takes the object over from a plain pointer; bnet_DeleteObject_8bd90 is what will delete it.
#include "bnet_callback.h"

extern "C" void bnet_DeleteObject_8bd90(void* object);

extern "C" bnet::OwnedPointer* sub_14138dd00(bnet::OwnedPointer* self, void** source) noexcept {
    bnet::TemporaryPointer taken;
    taken.object = *source;
    taken.deleter = nullptr;
    *source = nullptr;
    self->object = taken.object;
    self->deleter = bnet_DeleteObject_8bd90;
    return self;
}
