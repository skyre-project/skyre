// name: GASFnCall::`scalar deleting destructor'  // src: GUESS (confidence: medium) (runs the destructor and frees 0x40 bytes with bit 0 of the flags)
// sub_140cf3560: calls sub_140cf3380(p); if (flags & 1) sub_1415a743c(p, 0x40); returns p.
// Opaque_140cf3560_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cf3560_a1;
extern "C" void GASFnCall_dtor(void*);  // 140cf3380
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_140cf3560(Opaque_140cf3560_a1* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    GASFnCall_dtor(self);
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x40);
    return self;
}
