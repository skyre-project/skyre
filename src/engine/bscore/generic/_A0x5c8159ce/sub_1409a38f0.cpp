// name: `anonymous namespace'::FavoriteShoutHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<ShoutAttack::Event>; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
#include "types/_A0x5c8159ce__FavoriteShoutHandler.h"
extern "C" void* FavoriteShoutHandler_dtor(void*);  // 1409a4990
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// Scalar-deleting-destructor shape: base cleanup, then optional free of a 0x20-byte block when bit 0 of the flags is set.
extern "C" _A0x5c8159ce__FavoriteShoutHandler* sub_1409a38f0(_A0x5c8159ce__FavoriteShoutHandler* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (medium) */) {
    FavoriteShoutHandler_dtor(self);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x20);
    return self;  // src: GUESS (low)
}
