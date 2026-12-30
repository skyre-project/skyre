// name: NiCollisionData::QueryCollisionData  // src: GUESS (confidence: low) (forwards call via sub-object vtable slot +0x18, accumulates result into sub-object +8)
// sub_140f245f0: forward-call sub-object fn at +0x18 with (4, &v, 1), accumulate result into +8.

// Opaque_140f245f0_query: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f245f0_query;

namespace {
// Struct_140f245f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f245f0_self {
    unsigned char _pad_0[0x2A0];
    void* outputStream;  // 2A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f245f0_self) == 0x2A8, "Struct_140f245f0_self layout");
}

namespace {
// Struct_140f245f0_subObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f245f0_subObj {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFn;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f245f0_subObj) == 0x20, "Struct_140f245f0_subObj layout");
}
extern "C" int sub_140f245f0(Struct_140f245f0_self* self /* src: GUESS (medium) */, Opaque_140f245f0_query* query /* src: GUESS (low) */) {
    Struct_140f245f0_subObj* subObj = (Struct_140f245f0_subObj*)self->outputStream;  // src: GUESS (medium) sub-object held at +0x2a0
    int value = 4;  // src: GUESS (low) passed by address to the callee
    int result = (((int (*)(void*, void*, int, int*, int))subObj->writeFn))(subObj, query, 4, &value, 1);  // src: GUESS (medium)
    subObj->position += result;
    return result;
}
