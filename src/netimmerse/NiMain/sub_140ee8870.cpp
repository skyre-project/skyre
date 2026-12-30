// name: NiAVObject_ForwardRequestToSubsystem  // src: GUESS (confidence: low) (loads subobject at self+0x2a0, calls its vtable slot +0x18 with request, accumulates result into obj)
// sub_140ee8870: forwards a2 to the function pointer at subsystem->+0x18 (subsystem = a1->+0x2a0), accumulates the result into subsystem->+8.

// Opaque_140ee8870_request: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee8870_request;

namespace {
// Struct_140ee8870_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee8870_self {
    unsigned char _pad_0[0x2A0];
    void* subsystem;  // 2A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140ee8870_self) == 0x2A8, "Struct_140ee8870_self layout");
}

namespace {
// Struct_140ee8870_subsystem: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ee8870_subsystem {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFn;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140ee8870_subsystem) == 0x20, "Struct_140ee8870_subsystem layout");
}
extern "C" int sub_140ee8870(Struct_140ee8870_self* self /* src: GUESS (high) */, Opaque_140ee8870_request* request /* src: GUESS (low) */) {
    Struct_140ee8870_subsystem* subsystem = (Struct_140ee8870_subsystem*)self->subsystem;  // src: GUESS (medium)
    int flags = 2;  // src: GUESS (low)
    int ret = (((int (*)(void*, void*, int, int*, int))subsystem->writeFn))(subsystem, request, 2, &flags, 1);  // src: GUESS (medium)
    subsystem->position += ret;  // accumulate callee result into subsystem+8
    return ret;  // src: GUESS (low)
}
