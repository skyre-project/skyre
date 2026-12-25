// name: std::shared_ptr::~shared_ptr  // src: GUESS (confidence: high) (gives up one use, then one weak use, of the counter block)
// Destroys an object whose only member with a destructor is a shared pointer.
#include <stddef.h>
#include "msvc_shared_ptr.h"

struct Owner {
    char unk00[8];                      // 00
    msvc::SharedPointer shared;         // 08
};
static_assert(offsetof(Owner, shared) == 8, "Owner layout");

extern "C" void sub_1412d1a60(Owner* self) {
    if (msvc::RefCount* count = self->shared.count)
        count->Release();
}
