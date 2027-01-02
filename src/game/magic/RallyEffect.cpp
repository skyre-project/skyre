// RallyEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RallyEffect.h
#include "types/RallyEffect.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1405e5b30  name: RallyEffect::~RallyEffect  // src: COMMONLIB (vtable slot 0x13: virtual ~RallyEffect())
// sub_1405e5b30: Destroys the object; the caller's flag says whether its memory is freed too.
RallyEffect* RallyEffect::DeletingDtor(unsigned int flags) {
    SKD_FN(1405e5b30);
    this->Destruct_1405bccd0();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x98);
    return this;
}
