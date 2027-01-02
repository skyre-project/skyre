// name: hkbHandIkDriverInfo::~hkbHandIkDriverInfo  // src: GUESS (confidence: high) (the destructor proper; the deleting destructor sub_140ae3d80, slot 0 of the class's vtable, calls it)
// sub_140ae0e20: destroys the hands (the name of each one's local frame, last hand first), frees the array of hands, and
// leaves the object as an hkBaseObject.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "havok_object.h"
#include "types/hkbHandIkDriverInfo.h"
#include "types/hkbHandIkDriverInfoHand.h"

extern "C" void hkStringPtr_dtor(clib::hkStringPtr* self);  // 140aa77d0: hkStringPtr::~hkStringPtr

extern "C" void sub_140ae0e20(hkbHandIkDriverInfo* self /* src: GUESS (high) */) {
    hkbHandIkDriverInfoHand* hands = self->hands.items;
    for (int i = self->hands.size - 1; i >= 0; --i)
        hkStringPtr_dtor(&hands[i].localFrameName);
    havok::FreeArray<sizeof(hkbHandIkDriverInfoHand)>(self->hands);
    havok::DestroyBase(self);
}
