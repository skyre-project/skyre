// IMemoryManagerFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMemoryManagerFile.h
#include "types/IMemoryManagerFile.h"
extern "C" void IMemoryManagerFile_dtor(void* a);  // 140cde9c0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1406653d0  name: IMemoryManagerFile::`scalar deleting destructor'  // src: LE_MAP (??_GIMemoryManagerFile@@UAEPAXI@Z, matched by vtable slot 0x0 of IMemoryManagerFile)
// sub_1406653d0: calls sub_140cde9c0(a1); if (a2 & 1) calls sub_1415a743c(a1, 8); returns a1.
IMemoryManagerFile* IMemoryManagerFile::DeletingDtor(unsigned char flags /* src: GUESS (medium) */) {
    SKD_FN(1406653d0);
    IMemoryManagerFile_dtor(this);
    // bit 0 of flags requests the extra call with argument 8
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}
