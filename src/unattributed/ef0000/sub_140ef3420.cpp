// name: ReadDwordArrayFromSubStream  // src: GUESS (confidence: low) (forwards a3*4 bytes to a virtual at sub-object +0x10 and accumulates the result into +8)
// Calls obj->fn(obj, a2, 4*a3, &four, 1) on this->+0x298 and accumulates the result into obj+8.

// Opaque_140ef3420_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ef3420_a2;

namespace {
// Struct_140ef3420_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ef3420_self {
    unsigned char _pad_0[0x298];
    void* stream;  // 298  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ef3420_self) == 0x2A0, "Struct_140ef3420_self layout");
}

namespace {
// Struct_140ef3420_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ef3420_target {
    unsigned char _pad_0[0x8];
    int totalBytes;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* transferFunc;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ef3420_target) == 0x18, "Struct_140ef3420_target layout");
}
extern "C" int sub_140ef3420(Struct_140ef3420_self* self /* src: GUESS (high) */, Opaque_140ef3420_a2* buffer /* src: GUESS (low) */, int count /* src: GUESS (low) */) {
    Struct_140ef3420_target* target = (Struct_140ef3420_target*)self->stream;  // src: GUESS (medium) sub-object at +0x298
    int four = 4;  // src: GUESS (medium) passed by address as a size/stride argument
    int result = (((int (*)(void*, void*, unsigned int, int*, int))target->transferFunc))(target, buffer, 4 * count, &four, 1);  // src: GUESS (medium) result of the call at +0x10
    target->totalBytes += result;  // accumulate into the sub-object's +8 field
    return result;
}
