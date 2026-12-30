// name: GASPrototype<GASMovieClipObject,GASEnvironment>::DoesImplement  // src: SCALEFORM_SDK (slot 5 of GASPrototype<GASMovieClipObject,GASEnvironment>'s vtable 141a2c020 in the GFx 3.3.94 library)
// sub_140d5ddc0 -- true for the very same object, else the key comparison sub_140d12430 on the member at +0x78.
// retail runs it before the main menu. From the bytes.

namespace {
// Struct_140d5ddc0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d5ddc0_self {
    unsigned char _pad_0[0x78];
    unsigned char prototypeBase[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d5ddc0_self) == 0x80, "Struct_140d5ddc0_self layout");
}
extern "C" char GASPrototypeBase_DoesImplement(char* self, void* environment, void* object);  // 140d12430

extern "C" char sub_140d5ddc0(Struct_140d5ddc0_self* self, void* environment, void* prototype) {
    if ((char*)self == (char*)prototype) return 1;
    return GASPrototypeBase_DoesImplement((char*)&self->prototypeBase, environment, prototype);
}
