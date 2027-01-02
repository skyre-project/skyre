// name: GFxPlaceObject2a::`scalar deleting destructor'  // src: GUESS (confidence: medium) (runs GFxPlaceObject2's destructor and frees the object with bit 0 of the flags)
#include "types/GFxPlaceObject2.h"
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void GFxPlaceObject2_dtor(void*);  // 140d401a0
extern "C" void* sub_140e0e690(GFxPlaceObject2* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    GFxPlaceObject2_dtor(self);
    if (flags & 1) ((void (*)(void*, int))operator_delete_sized)(self, 0x10);
    return self;
}
