// name: ReadDwordFromStream  // src: GUESS (confidence: low) (calls a read callback at backend+0x10 for 4 bytes, adds the count to backend+8, stores the value out)
#include "skd_ints.h"
// Calls the function pointer stored in *(a1+0x298)+0x10, accumulates its return into obj+8, and stores the out-value as a qword.

namespace {
// Struct_1410b33b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b33b0_self {
    unsigned char _pad_0[0x298];
    void* backend;  // 298  src: GUESS (low)
};
static_assert(sizeof(Struct_1410b33b0_self) == 0x2A0, "Struct_1410b33b0_self layout");
}

namespace {
// Struct_1410b33b0_backend: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410b33b0_backend {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b33b0_backend) == 0x18, "Struct_1410b33b0_backend layout");
}
extern "C" unsigned long long sub_1410b33b0(Struct_1410b33b0_self* self /* src: GUESS (low) */, u64* outQword /* src: GUESS (medium) */) {
    Struct_1410b33b0_backend* backend = (Struct_1410b33b0_backend*)self->backend;  // src: GUESS (low) object at self+0x298, type unknown
    int size = 4;  // src: GUESS (medium) in/out byte count passed to callee
    unsigned int value;  // src: GUESS (medium) value read back by callee
    backend->position += (((int (*)(void*, unsigned int*, unsigned int, int*, int))backend->readFn))(backend, &value, 4, &size, 1);
    *outQword = value;
    return value;  // src: GUESS (low)
}
