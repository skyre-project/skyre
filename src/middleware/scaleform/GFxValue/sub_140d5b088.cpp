// name: GVClass_141a2c118::FromSubobject  // src: GUESS (confidence: low) (thunk: the function at -0x78 from this address is a view of the same object; name is a placeholder)
// sub_140d5b088: steps the first argument back by 0x78 bytes and tail-calls sub_140d5b260 with that pointer and the second argument unchanged.

namespace {
// Opaque_140d5b088_gvclass: an object the code only passes on; src: SHAPE (class not known)
}

struct GVClass_141a2c118;

extern "C" GVClass_141a2c118* GASMovieClipProto_delete(GVClass_141a2c118* self, char flags);  // 140d5b260

extern "C" GVClass_141a2c118* sub_140d5b088(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) (passed through unchanged) */) {
    return GASMovieClipProto_delete(reinterpret_cast<GVClass_141a2c118*>(self - 0x78), flags);
}
