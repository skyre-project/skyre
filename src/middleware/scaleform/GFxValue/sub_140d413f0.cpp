// name: GFxPlaceObject2::`scalar deleting destructor'  // src: SCALEFORM_SDK (slot 0 of GFxPlaceObject2's vtable 141a2ab68 in the GFx 3.3.94 library)
// sub_140d413f0: calls sub_140d401a0(this); if (flag & 1) calls sub_1415a743c(this); returns this.
// Opaque_140d413f0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d413f0_a1;
extern "C" void GFxPlaceObject2_dtor(void* self);  // 140d401a0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" void* sub_140d413f0(Opaque_140d413f0_a1* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    GFxPlaceObject2_dtor(self);
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x10);
    return self;
}
