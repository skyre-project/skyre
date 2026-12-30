// hkMemoryResourceContainer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkMemoryResourceContainer.h
#include "types/hkMemoryResourceContainer.h"
#include "global_names.h"
extern "C" char DAT_1419e66c8[];
extern "C" void* hkStringPtr_ctor_a76e0(void*, long long, long long, long long);  // 140aa76e0

// sub_140b331c0  name: hkMemoryResourceContainer::hkMemoryResourceContainer  // src: EXE (RTTI hkMemoryResourceContainer; stores its vtable into this last (constructor), in no vtable slot)
void* hkMemoryResourceContainer::ctor(long long nameData /* src: GUESS (low) */, long long nameSize /* src: GUESS (low) */, long long nameFlags /* src: GUESS (low) */) {
    SKD_FN(140b331c0);
    *(unsigned int*)&this->memSizeAndFlags = 0x1FFFF;
    *(void**)this = hkMemoryResourceContainer_vftable;
    hkStringPtr_ctor_a76e0(&this->name, nameData, nameSize, nameFlags);
    this->parent = 0;
    this->resourceHandles.data = 0;
    this->resourceHandles.size = 0;
    this->resourceHandles.capacityAndFlags = 0x80000000u;
    this->children.data = 0;
    this->children.size = 0;
    this->children.capacityAndFlags = 0x80000000u;
    return this;
}
