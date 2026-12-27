// DemoralizeEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DemoralizeEffect.h
#include "types/DemoralizeEffect.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1405e5ab0  name: DemoralizeEffect::~DemoralizeEffect  // src: COMMONLIB (vtable slot 0x13: ~DemoralizeEffect() override)
// sub_1405e5ab0: deleting dtor wrapper, base dtor then sized delete (0x98) if flags&1, returns this
DemoralizeEffect* DemoralizeEffect::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1405e5ab0);
    this->Destruct_1405bccd0();
    // bit 0 of flags requests freeing the object (sized delete, 0x98 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x98u);
    return this;
}
