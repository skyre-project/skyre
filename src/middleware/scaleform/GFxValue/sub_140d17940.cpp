// name: GASSuperObject::SetMemberRaw  // src: SCALEFORM_SDK (slot 10 of GASSuperObject's vtable 141a288f8 in the GFx 3.3.94 library)
// sub_140d17940: reads the subobject at +0x48 of its argument, takes the object at +0x20 inside it, and tail-calls that object's virtual slot 10 with the subobject as the only argument. The return value is passed through unchanged.

namespace {
// Struct_140d17940_outer: the part of the argument this function reads; src: SHAPE (unk<offset>, a view with the class is GASSuperObject, field names from there)
struct Struct_140d17940_outer {
    unsigned char _pad_0[0x48];
    unsigned char* ResolveHandler_LocalFrame;  // 48  // src: SHAPE (pointer to the holder object)
};
static_assert(sizeof(Struct_140d17940_outer) == 0x50, "Struct_140d17940_outer layout");
}

extern "C" long long sub_140d17940(Struct_140d17940_outer* self /* src: GUESS (high) */) {
    unsigned char* holder = self->ResolveHandler_LocalFrame;
    void* subobject = holder + 0x20;  // src: SHAPE (the embedded object at +0x20 of the holder)
    void** vtbl = *(void***)subobject;
    typedef long long (*VirtualFn)(void* self);
    return ((VirtualFn)vtbl[0x50 / 8])(subobject);
}
