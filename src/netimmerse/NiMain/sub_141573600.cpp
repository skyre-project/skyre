// name: NiAVObject::SetAppCulled  // src: GUESS (confidence: low) (sets a byte flag on self, then forwards the same value to the subobject at +0x28)
// sub_141573600: calls sub_14158f150(this), then tail-jumps to sub_14158f940(this+0x28, byte).

namespace {
// Struct_141573600_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141573600_self {
    unsigned char _pad_0[0x28];
    unsigned char linesConstructor[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141573600_self) == 0x30, "Struct_141573600_self layout");
}

// Opaque_141573600_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141573600_self;
extern "C" void* BSNiTriShapeConstructor_Flush(void* self, char);  // 14158f150
extern "C" long long BSNiLinesConstructor_Flush(void* p, unsigned char b);  // 14158f940

extern "C" long long sub_141573600(Opaque_141573600_self* self /* src: GUESS (high) */, unsigned char value /* src: GUESS (low) */) {
    BSNiTriShapeConstructor_Flush(self, value);
    // The subobject at +0x28 receives the same flag value.
    return BSNiLinesConstructor_Flush(((Struct_141573600_self*)self)->linesConstructor, value);
}
