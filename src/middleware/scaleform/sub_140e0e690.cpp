// name: GFxPlaceObject2a::`scalar deleting destructor'  // src: GUESS (confidence: medium) (runs GFxPlaceObject2's destructor and frees the object with bit 0 of the flags)
extern "C" void operator_delete_sized();  // 1415a743c
// Opaque_140e0e690_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e0e690_a1;
extern "C" void GFxPlaceObject2_dtor(void*);  // 140d401a0
extern "C" void* sub_140e0e690(Opaque_140e0e690_a1* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    GFxPlaceObject2_dtor(self);
    if (flags & 1) ((void (*)(void*, int))operator_delete_sized)(self, 0x10);
    return self;
}
