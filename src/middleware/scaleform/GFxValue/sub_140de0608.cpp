// name: [thunk]:GASGlowFilterProto::`scalar deleting destructor'`adjustor{32}'  // src: SCALEFORM_SDK (slot 0 of GASGlowFilterProto's vtable 141a3a478 in the GFx 3.3.94 library)
// sub_140de0608: steps the pointer back from an embedded base to the enclosing object and tail-jumps to sub_140de0790; the second argument register is passed through unchanged.

namespace {
// Struct_140de0608_base: the enclosing object as sub_140de0790 sees it; only its address is passed through here; src: SHAPE (opaque, no fields used here)
struct Struct_140de0790_p;

// Offset of the embedded base inside the enclosing object; src: GUESS (confidence: medium) (the retail thunk subtracts it from the incoming pointer)
constexpr unsigned long long kEmbeddedBaseOffset = 0x20;
}

extern "C" void* GASGlowFilterProto_delete(Struct_140de0790_p* a1 /* src: SHAPE (opaque object passed through) */,
                                           char a2 /* src: GUESS (confidence: low) (dl, passed through untouched) */);

extern "C" void* sub_140de0608(char* embeddedBase /* src: GUESS (confidence: medium) (rcx; the enclosing object starts kEmbeddedBaseOffset bytes before it) */,
                               char flags /* src: GUESS (confidence: low) (rdx, forwarded unchanged) */) {
    return GASGlowFilterProto_delete(reinterpret_cast<Struct_140de0790_p*>(embeddedBase - kEmbeddedBaseOffset), flags);
}
