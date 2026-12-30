// name: ProcessSubsystemBatch  // src: GUESS (confidence: low) (reads subsystem at self+0x2A0, calls its callback at +0x18 with a count pointer, accumulates the res)

// Opaque_141095260_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141095260_payload;

namespace {
// Struct_141095260_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141095260_self {
    unsigned char _pad_0[0x2A0];
    void* subsystem;  // 2A0  src: GUESS (low)
};
static_assert(sizeof(Struct_141095260_self) == 0x2A8, "Struct_141095260_self layout");
}

namespace {
// Struct_141095260_subsystem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141095260_subsystem {
    unsigned char _pad_0[0x8];
    int totalBytes;  // 08  src: GUESS (low)
    unsigned char _pad_C[0xC];
    void* callback;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141095260_subsystem) == 0x20, "Struct_141095260_subsystem layout");
}
extern "C" int sub_141095260(Struct_141095260_self* self /* src: GUESS (high) */, Opaque_141095260_payload* payload /* src: GUESS (low) */) {
    Struct_141095260_subsystem* subsystem = (Struct_141095260_subsystem*)self->subsystem;  // src: GUESS (low)
    int count = 1;  // src: GUESS (low)
    // Invoke the callback stored at subsystem+0x18, then accumulate its result at subsystem+8.
    int delta = (((int (*)(void*, void*, int, int*, int))subsystem->callback))(subsystem, payload, 1, &count, 1);  // src: GUESS (medium)
    subsystem->totalBytes += delta;
    return delta;  // src: GUESS (low)
}
