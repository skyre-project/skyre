// IMemoryManagerFileFactory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMemoryManagerFileFactory.h
#include "types/IMemoryManagerFileFactory.h"
extern "C" char* IMemoryManagerFileFactory_dtor(void* a);  // 140cde9e0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_140665040  name: IMemoryManagerFileFactory::`scalar deleting destructor'  // src: LE_MAP (??_GIMemoryManagerFileFactory@@UAEPAXI@Z, matched by vtable slot 0x0 of IMemoryManagerFileFactory)
// sub_140665040: calls sub_140cde9e0(this); if (flag & 1) calls sub_1415a743c(this, 8); returns this.
IMemoryManagerFileFactory* IMemoryManagerFileFactory::DeletingDtor(unsigned int flag /* src: GUESS (low) */) {
    SKD_FN(140665040);
    IMemoryManagerFileFactory_dtor(this);
    if ((flag & 1) != 0)
        reinterpret_cast<void (*)(char*, int)>(operator_delete_sized)((char*)this, 8);
    return this;
}
