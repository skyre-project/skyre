// name: GASPrototype<GASColorTransformObject,GASEnvironment>::DoesImplement  // src: SCALEFORM_SDK (slot 5 of GASPrototype<GASColorTransformObject,GASEnvironment>'s vtable 141a31360 in the GFx 3.3.94 library)
// sub_140da4fb0: if the first object is the same as the third argument, reports a match; otherwise forwards the check to the prototype part stored at +0x88 of the first object.

#include <cstddef>

namespace {
// Struct_140da4fb0_owner: the part of the owning object this function uses; src: SHAPE (unk<offset>)
struct Struct_140da4fb0_owner {
    unsigned char _pad_0[0x88];
    unsigned char prototypePart;  // 88  // src: GUESS (confidence: low) (embedded prototype part, handed to DoesImplement)
};
static_assert(offsetof(Struct_140da4fb0_owner, prototypePart) == 0x88, "Struct_140da4fb0_owner layout");
}

// src: SCALEFORM_SDK (GASPrototypeBase::DoesImplement)
extern "C" char GASPrototypeBase_DoesImplement(char* self, void* environment, void* object);  // 140d12430

// src: GUESS (confidence: low) (the owner is the object itself when the check is about it)
extern "C" char sub_140da4fb0(Struct_140da4fb0_owner* self /* src: GUESS (high) */, void* environment /* src: GUESS (high) */, void* object /* src: GUESS (high) */, void* extra /* src: GUESS (medium) */) {
    if ((void*)self == object)
        return 1;
    return GASPrototypeBase_DoesImplement((char*)&self->prototypePart, environment, object);
}
