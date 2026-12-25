// name: BeamProjectile::Data::Data  // src: GUESS (confidence: low) (placement-new constructor zeroing a pointer and flag, called from BeamProjectile's ctor; nested type)
// sub_1407e0a80 -- ctor: three BSTArray members at +0/+0x18/+0x30 (each header + allocator state), then a zeroed pointer
// (+0x48) and flag byte (+0x50); returns self.
#include "field_vcall_array_lock_bit_helpers.h"
namespace {
struct Blk {
    BSTArr a, b, c;
    long long p;
    char f;
    Blk() : p(0), f(0) {}
};
}
extern "C" char* sub_1407e0a80(char* self) {
    new (self) Blk();
    return self;
}
