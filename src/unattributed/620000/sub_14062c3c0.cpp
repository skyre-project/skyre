// name: UnknownObject::~UnknownObject  // src: GUESS (confidence: low) (releases members at +0x30 and +0x18, then chains to base routine on self, dtor shape)

namespace {
// Struct_14062c3c0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14062c3c0_self {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x18];          // 18  src: SHAPE (embedded object: address only)
    char* strings;                        // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_14062c3c0_self) == 0x38, "Struct_14062c3c0_self layout");
}

// Opaque_14062c3c0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14062c3c0_self;
extern "C" void BSTArray_BSFixedString_dtor(void* self);  // 1401c6510
extern "C" long long BSTArray_dtor_2bbc0(void* self);  // 14062bbc0

// sub_14062c3c0: tears down sub-objects at +0x30 and +0x18, then tail-calls the base dtor-like routine on this.
extern "C" long long sub_14062c3c0(Opaque_14062c3c0_self* self) {
    BSTArray_BSFixedString_dtor(&((Struct_14062c3c0_self*)self)->strings);
    BSTArray_dtor_2bbc0(((Struct_14062c3c0_self*)self)->unk18);
    return BSTArray_dtor_2bbc0(self);
}
