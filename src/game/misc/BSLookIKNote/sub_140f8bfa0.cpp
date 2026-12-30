// name: BSLookIKNote::ReadInt32  // src: GUESS (confidence: low) (reads 4 bytes through a stream sub-object's vtable slot 3 and bumps its byte counter)

// Opaque_140f8bfa0_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f8bfa0_buffer;

namespace {
// Struct_140f8bfa0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f8bfa0_self {
    unsigned char _pad_0[0x2A0];
    void* subsystem;  // 2A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140f8bfa0_self) == 0x2A8, "Struct_140f8bfa0_self layout");
}

namespace {
// Struct_140f8bfa0_subsystem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f8bfa0_subsystem {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFunction;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140f8bfa0_subsystem) == 0x20, "Struct_140f8bfa0_subsystem layout");
}
extern "C" int sub_140f8bfa0(Struct_140f8bfa0_self* self, Opaque_140f8bfa0_buffer* buffer /* src: GUESS (low) */) {
    // sub-object held at self+0x2a0; its vtable slot 3 does the work
    Struct_140f8bfa0_subsystem* subsystem = (Struct_140f8bfa0_subsystem*)self->subsystem;  // src: GUESS (medium)
    int size = 4;  // src: GUESS (low)
    int result = (((int (*)(void*, void*, int, int*, int))subsystem->writeFunction))(subsystem, buffer, 4, &size, 1);  // src: GUESS (low)
    subsystem->position += result;
    return result;
}
