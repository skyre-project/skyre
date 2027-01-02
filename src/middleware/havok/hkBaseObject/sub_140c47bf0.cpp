// name: hkxEnum::~hkxEnum  // src: GUESS (confidence: high) (frees the names and the array of hkxEnum::items)
// Frees the names of the values.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_object.h"
#include "types/hkxEnum.h"
#include "types/hkxEnum__Item.h"

extern "C" void hkStringPtr_dtor(clib::hkStringPtr* self);  // 140aa77d0: hkStringPtr::~hkStringPtr

extern "C" void sub_140c47bf0(hkxEnum* self) {
    hkxEnum__Item* items = self->items.items;
    for (int i = self->items.size - 1; i >= 0; --i) hkStringPtr_dtor(&items[i].name);
    havok::FreeArray<sizeof(hkxEnum__Item)>(self->items);
    havok::DestroyBase(self);
}
