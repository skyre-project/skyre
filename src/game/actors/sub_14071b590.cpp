// name: BSPathingAvoidNodeArray::BSPathingAvoidNodeArray  // src: GUESS (confidence: high) (constructs a refcounted 0x20 array object, same layout as FleePackage::CreateAvoidNodeArray builds; callers attach it to paths)
// sub_14071b590 -- ctor: a BSTArray (header + allocator state at +0x10) followed by a zero counter at +0x18; returns self.
#include "field_vcall_array_lock_bit_helpers.h"
namespace {
struct Blk {
    BSTArr a;
    int n;
    Blk() : n(0) {}
};
}
extern "C" char* sub_14071b590(char* self) {
    new (self) Blk();
    return self;
}
