// name: GASPrototype<GASArrayObject,GASEnvironment>::DoesImplement  // src: SCALEFORM_SDK (slot 5 of GASPrototype<GASArrayObject,GASEnvironment>'s vtable 141a2c760 in the GFx 3.3.94 library)
// sub_140d6bef0: "is a2 reachable from this" check -- true when this == a3, else ask the list at this+0x98.
// Retail (0x14 bytes): cmp rcx,r8; jne +8; mov al,1; ret; add rcx,0x98; jmp sub_140d12430 (rdx, r8 forwarded;
// sub_140d12430 reads rcx/rdx/r8 only).

namespace {
// Struct_140d6bef0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d6bef0_self {
    unsigned char _pad_0[0x98];
    unsigned char prototype[0x8];  // 98  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d6bef0_self) == 0xA0, "Struct_140d6bef0_self layout");
}

// Opaque_140d6bef0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d6bef0_a2;

// Opaque_140d6bef0_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d6bef0_target;
extern "C" char GASPrototypeBase_DoesImplement(char* self, void* environment, void* object);  // 140d12430

extern "C" char sub_140d6bef0(Struct_140d6bef0_self* self, Opaque_140d6bef0_a2* context /* src: GUESS (low) */, Opaque_140d6bef0_target* target /* src: GUESS (medium) */) {
    // Identity hit: the object is the target itself.
    if ((char*)self == (char*)target)
        return 1;
    // Otherwise delegate to the sub-list embedded at offset 0x98.
    return GASPrototypeBase_DoesImplement((char*)&self->prototype, context, target);
}
