// name: destructor  // src: GUESS (confidence: medium) (deletes the object of its owned pointer between the two vtables)
// Destroys an object that owns another one.
#include "bnet_containers.h"
#include "global_names.h"

struct Object {
    const void* vtbl;                   // 00
    char unk08[0x20];                   // 08
    bnet::OwnedPointer owned;           // 28
};

extern "C" char DAT_141b20a08[];  // vtables of the class and of its base class
extern "C" char DAT_141afd3e0[];

extern "C" void sub_141481710(Object* self) noexcept {
    self->vtbl = bnet_BaseCallbackJob_SecureSocket_vftable;
    self->owned.Reset();
    self->vtbl = bnet_Job_vftable;
}
