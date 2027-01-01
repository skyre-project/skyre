// name: bnet::OwnedPointer::~OwnedPointer_At10_14141aec0  // src: GUESS (confidence: high) (calls the deleter at +0x18 with the object at +0x10 and clears it)
// Conditionally invokes stored callback at +0x18 with arg at +0x10, clears arg slot, returns result.
#include "bnet_scoped_pointer.h"

namespace {
struct Holder {
    char unknown00[0x10];          // 00
    bnet::ScopedPointer resource;  // 10
};
}

extern "C" void sub_14141aec0(Holder* self) noexcept { self->resource.~ScopedPointer(); }
