// TempLoadGameBuffer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TempLoadGameBuffer.h
#include "types/BGSLoadGameBuffer.h"
#include "types/TempLoadGameBuffer.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1404198e0  name: TempLoadGameBuffer::`scalar deleting destructor'  // src: FO4_PDB (TempLoadGameBuffer::`scalar deleting destructor', vtable sim 0.74)
// Deleting-dtor shape: base teardown, optional sized free (0x28) when flags&1, returns self.
TempLoadGameBuffer* TempLoadGameBuffer::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404198e0);
    this->Destruct();
    // bit 0 requests the sized operator delete (0x28 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;
}
