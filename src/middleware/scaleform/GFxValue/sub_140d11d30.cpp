// name: GASObjectInterface::`scalar deleting destructor'_140d11d30  // src: GUESS (confidence: medium) (runs the destructor and frees the object with bit 0 of the flags)
#include "types/GASObjectInterface.h"
extern "C" void GASObjectInterface_dtor(void* p);  // 140d117b0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_140d11d30(GASObjectInterface* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    GASObjectInterface_dtor(self);
    if (flags & 1)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x18);
    return self;
}
