// name: GFxSpriteDef::GetFrameRect  // src: SCALEFORM_SDK (slot 19 of GFxSpriteDef's vtable 141a2bab8 in the GFx 3.3.94 library)
// sub_140d61140: resets a 16-byte record to the identity transform: the two offset floats become zero, the two scale floats become one. Returns the record.

namespace {
// Struct_140d61140_transform: the 16-byte record this function resets; src: SHAPE (class not known)
struct Struct_140d61140_transform {
    unsigned long long offset;          // 00  // src: GUESS (confidence: low) (two zero floats, x and y offset)
    float scaleX;                       // 08  // src: GUESS (confidence: low) (1.0 at identity)
    float scaleY;                       // 0C  // src: GUESS (confidence: low) (1.0 at identity)
};
static_assert(sizeof(Struct_140d61140_transform) == 0x10, "Struct_140d61140_transform layout");
}

extern "C" Struct_140d61140_transform* sub_140d61140(
    int a1 /* src: GUESS (high) (unused by the body; kept so the argument registers match) */,
    Struct_140d61140_transform* transform /* src: GUESS (high) */) {
    transform->scaleX = 1.0f;
    transform->offset = 0;
    transform->scaleY = 1.0f;
    return transform;
}
