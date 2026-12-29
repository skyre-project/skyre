// IMemoryHeap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMemoryHeap.h
#include "types/IMemoryHeap.h"
#include "placeholder_slots.h"
struct IMemoryHeap;
extern "C" void IMemoryHeap_dtor_ebe10(IMemoryHeap*);  // 140cebe10
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_140ce90a0  name: IMemoryHeap::~IMemoryHeap  // src: COMMONLIB (vtable slot 0x0: ~IMemoryHeap() override = default)
// sub_140ce90a0 -- scalar deleting destructor of a small (8-byte) memory-store object:
// run the base destructor, then free the object when flags&1.
IMemoryHeap* IMemoryHeap::DeletingDtor(unsigned int flags) {
    SKD_FN(140ce90a0);
    IMemoryHeap_dtor_ebe10(this);
    if (flags & 1) operator_delete_sized(this, 8);
    return this;
}

// sub_140cebe40  name: IMemoryHeap::DeallocateAlignImpl  // src: LE_MAP (by vtable slot, confidence: high: slot 0x5 of IMemoryStore; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: low) (named from their use)
void IMemoryHeap::DeallocateAlignImpl_140cebe40(char* b) {
    SKD_FN(140cebe40);
    char* a = (char*)this;
    char* storeVtbl = *(char**)(a);
    char* blockPtr = *(char**)(b);
    ((void (*)(char*, char*, unsigned long long))((const MemoryStoreAligned_vtbl*)storeVtbl)->Slot_09)(a, blockPtr, (unsigned long long)(0));  // class: GUESS (confidence: low) (placeholder: class not known)
    return;
}
