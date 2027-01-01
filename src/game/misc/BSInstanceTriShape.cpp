// BSInstanceTriShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSInstanceTriShape.h
#include "types/BSTriShape.h"
#include "types/BSInstanceTriShape.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140fe4240  name: BSInstanceTriShape::~BSInstanceTriShape  // src: COMMONLIB (vtable slot 0x0: ~BSInstanceTriShape() override)
// sub_140fe4240: Destroys the object; the caller's flag says whether its memory is freed too.
BSInstanceTriShape* BSInstanceTriShape::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140fe4240);
    this->Destruct_140ef2290();  // src: GUESS (low)
    // bit0 = free the object after teardown (deleting dtor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x160);
    return this;  // src: GUESS (low)
}
