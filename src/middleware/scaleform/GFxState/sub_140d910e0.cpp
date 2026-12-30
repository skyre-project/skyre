// name: GASPrototype<GASTextFieldObject,GASEnvironment>::DoesImplement  // src: SCALEFORM_SDK (slot 5 of GASPrototype<GASTextFieldObject,GASEnvironment>'s vtable 141a2f820 in the GFx 3.3.94 library)
// sub_140d910e0 -- true for the very same object, else the key comparison sub_140d12430 on the member at +0x78.
// retail runs it before the main menu. From the bytes.

namespace {
// Struct_140d910e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d910e0_self {
    unsigned char _pad_0[0x78];
    unsigned char prototype[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d910e0_self) == 0x80, "Struct_140d910e0_self layout");
}
extern "C" char GASPrototypeBase_DoesImplement(char* self, void* environment, void* object);  // 140d12430

extern "C" char sub_140d910e0(Struct_140d910e0_self* self, void* environment, void* prototype) {
    if ((char*)self == (char*)prototype) return 1;
    return GASPrototypeBase_DoesImplement((char*)&self->prototype, environment, prototype);
}
