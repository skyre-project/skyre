// name: std::shared_ptr::~shared_ptr  // src: GUESS (confidence: high) (gives one share back)
// Destroys a shared pointer in place.
#include "msvc_shared_ptr.h"

extern "C" void sub_141302ca0(msvc::SharedPointer* pointer) {
    if (pointer && pointer->count)
        pointer->count->Release();
}
