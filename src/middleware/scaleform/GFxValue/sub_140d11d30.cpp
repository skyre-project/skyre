// name: GASObjectInterface::`scalar deleting destructor'_140d11d30  // src: GUESS (confidence: medium) (runs the destructor and frees the object with bit 0 of the flags)
extern "C" void GASObjectInterface_dtor(void* p);  // 140d117b0
// Opaque_140d11d30_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d11d30_a1;
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_140d11d30(Opaque_140d11d30_a1* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    GASObjectInterface_dtor(self);
    if (flags & 1)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x18);
    return self;
}
