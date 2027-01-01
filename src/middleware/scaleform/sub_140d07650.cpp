// name: GRefCountImplCore::`scalar deleting destructor'_140d07650  // src: GUESS (confidence: medium) (runs the destructor and frees 0x10 bytes with bit 0 of the flags)
// sub_140d07650: call sub_140cf3100(this); if (flags & 1) sized-free(this, 0x10); return this.
// Opaque_140d07650_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d07650_a1;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void** sub_140d07650(Opaque_140d07650_a1** self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    GRefCountImplCore_dtor_f3100((void**)self);
    if ((flags & 1) != 0)
        ((void (*)(void**, int))operator_delete_sized)((void**)self, 0x10);
    return (void**)self;
}
