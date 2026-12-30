// name: BSGrabIKNote::<unknown>  // src: GUESS (confidence: low) (no name comment in file; forwarder into a child object)
#include "types/BSGrabIKNote.h"

namespace {
// Struct_140f8b7a0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f8b7a0_self {
    unsigned char _pad_0[0x2A0];
    char* stream;  // 2A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140f8b7a0_self) == 0x2A8, "Struct_140f8b7a0_self layout");
}

// Opaque_140f8b7a0_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f8b7a0_data;

namespace {
// Struct_140f8b7a0_target: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f8b7a0_target {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFunc;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140f8b7a0_target) == 0x20, "Struct_140f8b7a0_target layout");
}

extern "C" int sub_140f8b7a0(BSGrabIKNote* self /* src: GUESS (medium) */, Opaque_140f8b7a0_data* data /* src: GUESS (low) */) {
    // Forwards to a child object stored at +0x2a0; its layout is not in the headers.
    Struct_140f8b7a0_target* target = (Struct_140f8b7a0_target*)((Struct_140f8b7a0_self*)self)->stream;  // src: GUESS (medium)
    int count = 4;  // src: GUESS (medium) passed by pointer as an in/out count
    int result = (((int (*)(void*, void*, int, int*, int))target->writeFunc))(target, data, 4, &count, 1);  // src: GUESS (medium)
    target->position += result;
    return result;
}
