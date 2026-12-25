// TESModelRDT: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESModelRDT.h
#include "types/TESModel.h"
#include "types/TESModelRDT.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1401dfd40  name: TESModelRDT::~TESModelRDT  // src: COMMONLIB (vtable slot 0x0: ~TESModelRDT() override)
// sub_1401dfd40: scalar deleting destructor (base dtor, conditional sized delete of 0x28 bytes), returns this
TESModelRDT* TESModelRDT::DeletingDtor(unsigned char flags /* src: GUESS (medium) */) {
    SKD_FN(1401dfd40);
    this->Destruct();
    // bit 0 of flags: free the object's storage (0x28 bytes) after destruction
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}
