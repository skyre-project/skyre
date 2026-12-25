// name: GFxResourcePtr<GFxImageResource>::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.977, 1 matched callees agree; declared GFxResourcePtr<GFxImageResource> & GFxResourcePtr<GFxImageResource>::operator=(GFxImageResource *))
// Opaque_140e03b80_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e03b80_a2;
// Opaque_140e03b80_v: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e03b80_v;

namespace {
// Struct_140e03b80_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e03b80_a1 {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140e03b80_a1) == 0x10, "Struct_140e03b80_a1 layout");
}
extern "C" void GFxResource_AddRef_077d0(void* p);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0

// Sets slot at +8 to a2 (acquiring a2), releasing the old value when flag at +0 is 0; returns a1.
extern "C" void* sub_140e03b80(Struct_140e03b80_a1* self /* src: GUESS (medium) */, Opaque_140e03b80_a2* object /* src: GUESS (low) */) {
    if (object)
        GFxResource_AddRef_077d0(object);
    if (self->unk00 == 0) {
        Opaque_140e03b80_v* v = (Opaque_140e03b80_v*)(self->unk08);
        if (v)
            GFxResource_Release_07fb0((void**)v);
    }
    self->unk00 = 0;
    self->unk08 = object;
    return self;
}
