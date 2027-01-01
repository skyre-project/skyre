// name: `anonymous namespace'::MemoryManagerFileFactory::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IMemoryManagerFileFactory; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
#include "types/_A0x3b6c7024__MemoryManagerFileFactory.h"
#include "global_names.h"  // global names
extern "C" char* IMemoryManagerFileFactory_dtor(void* a);  // 140cde9e0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141914918[];

// Scalar deleting dtor for MemoryManagerFileFactory: set vptr, base dtor, optional free(0x28).
extern "C" _A0x3b6c7024__MemoryManagerFileFactory* sub_140665230(_A0x3b6c7024__MemoryManagerFileFactory* self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (medium) */) {
    *((void**)self) = MemoryManagerFileFactory_vftable;
    IMemoryManagerFileFactory_dtor(self);  // src: GUESS (low)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(self, 0x28u);
    return self;  // src: GUESS (low)
}
