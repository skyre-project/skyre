// name: GASPrototype<GASObject,GASEnvironment>::DoesImplement  // src: SCALEFORM_SDK (slot 5 of GASPrototype<GASObject,GASEnvironment>'s vtable 141a28148 in the GFx 3.3.94 library)
// sub_140d12410 -- true for the very same object, else the key comparison sub_140d12430 on the member at +0x68.
// retail runs it before the main menu. From the bytes.

namespace {
// Struct_140d12410_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d12410_self {
    unsigned char _pad_0[0x68];
    unsigned char prototypeBase[0x8];  // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d12410_self) == 0x70, "Struct_140d12410_self layout");
}
extern "C" char GASPrototypeBase_DoesImplement(char* self, void* environment, void* object);  // 140d12430

extern "C" char sub_140d12410(Struct_140d12410_self* self, void* environment, void* prototype) {
    if ((char*)self == (char*)prototype) return 1;
    return GASPrototypeBase_DoesImplement((char*)&self->prototypeBase, environment, prototype);
}
