// name: GFxPlaceObject2a::`scalar deleting destructor'  // src: GUESS (confidence: medium) (runs GFxPlaceObject2's destructor and frees the object with bit 0 of the flags)
extern "C" void operator_delete_sized();  // 1415a743c
// Opaque_140e0e690_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e0e690_a1;
extern "C" void GFxPlaceObject2_dtor(void*);  // 140d401a0
extern "C" void* sub_140e0e690(Opaque_140e0e690_a1* a1, char a2) {
    GFxPlaceObject2_dtor(a1);
    if (a2 & 1) ((void (*)(void*, int))operator_delete_sized)(a1, 0x10);
    return a1;
}
