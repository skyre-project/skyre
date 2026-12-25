// name: std::vector::~vector  // src: GUESS (confidence: high) (destroys the items with a function for the whole range, then frees the block)
// Destroys a vector of shared pointers.
#include "msvc_shared_ptr.h"
#include "msvc_std.h"

extern "C" void std_Destroy_range_std_shared_ptr(msvc::SharedPointer* first, msvc::SharedPointer* last, void* allocator);  // 1412652d0: destroys a range

extern "C" void sub_14126e5f0(msvc::Vector<msvc::SharedPointer>* self) {
    if (!self->first)
        return;
    std_Destroy_range_std_shared_ptr(self->first, self->last, self);
    self->Tidy();
}
