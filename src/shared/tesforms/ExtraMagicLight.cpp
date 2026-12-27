// ExtraMagicLight: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraMagicLight.h
#include "types/ExtraLight.h"
#include "types/ExtraMagicLight.h"
#include <windows.h>
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_14017d180  name: ExtraMagicLight::~ExtraMagicLight  // src: COMMONLIB (vtable slot 0x0: ~ExtraMagicLight() override)
ExtraMagicLight* ExtraMagicLight::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017d180);
    this->Destruct();  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
