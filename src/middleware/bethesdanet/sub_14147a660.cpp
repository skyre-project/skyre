// name: BethesdaNetRequest::IsFlagSet  // src: GUESS (confidence: low) (only the name of the single byte flag at +0x68 is known; the class is not identified)
// sub_14147a660: returns whether the byte flag at offset 0x68 of the object is nonzero.

namespace {
// Struct_14147a660_object: the part of the object this function reads (unk<offset>), size is the known prefix; src: SHAPE (a view, class not known)
struct Struct_14147a660_object {
    unsigned char _pad_0[0x68];
    unsigned char isStopped;  // 68  // src: GUESS (confidence: low) (a flag byte; any nonzero value counts as set); name src: GUESS (low)
};
static_assert(sizeof(Struct_14147a660_object) == 0x69, "Struct_14147a660_object layout");
}

extern "C" bool sub_14147a660(Struct_14147a660_object* self /* src: GUESS (high) */) {
    return self->isStopped != 0;
}
