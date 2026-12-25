// name: std::shared_ptr::operator=  // src: GUESS (confidence: high) (copies the pointer, adds a reference and releases the old one)
// Copy assignment of a shared pointer.
#include "bnet_shared_ptr.h"

extern "C" msvc::SharedPointer* sub_14126f5a0(msvc::SharedPointer* self, const msvc::SharedPointer* other) {
    return bnet::AssignShared(self, other);
}
