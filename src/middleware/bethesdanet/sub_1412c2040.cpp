// name: std::shared_ptr::~shared_ptr  // src: GUESS (confidence: high) (gives up one use, then one weak use, of the counter block)
// Gives up a share of the object; the last one deletes it.
#include "msvc_shared_ptr.h"

extern "C" void sub_1412c2040(msvc::SharedPointer* self) {
    if (msvc::RefCount* count = self->count)
        count->Release();
}
