// ConcussionEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConcussionEffect.h
#include "types/ConcussionEffect.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1405c7d70  name: ConcussionEffect::~ConcussionEffect  // src: COMMONLIB (vtable slot 0x13: virtual ~ConcussionEffect())
// Scalar deleting destructor for a 0x90-byte object: runs dtor, then sized delete if flags&1; returns this.
ConcussionEffect* ConcussionEffect::DeletingDtor(unsigned char flags /* src: GUESS (high) */) {
    SKD_FN(1405c7d70);
    this->Destruct_1405bccd0();
    // bit 0 set: the caller wants the storage freed (sized delete of 0x90 bytes)
    if (flags & 1)
        operator_delete_sized(this, 0x90);
    return this;
}
