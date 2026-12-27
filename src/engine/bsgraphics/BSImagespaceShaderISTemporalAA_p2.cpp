// BSImagespaceShaderISTemporalAA: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSImagespaceShaderISTemporalAA.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSImagespaceShaderISTemporalAA.cpp.
#include "types/BSImagespaceShaderISTemporalAA.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141509110  name: BSImagespaceShaderISTemporalAA::~BSImagespaceShaderISTemporalAA  // src: COMMONLIB (vtable slot 0x0: ~BSImagespaceShaderISTemporalAA() override)
BSImagespaceShaderISTemporalAA* BSImagespaceShaderISTemporalAA::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141509110);
    this->Destruct_1415647f0();  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1a8);
    return this;  // src: GUESS (low)
}
