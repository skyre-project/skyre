// name: NiMain_InvokeCallbackAccumulate  // src: GUESS (confidence: low) (calls function pointer at this+0x18 with out-flag, adds result into this+8)
// Calls the function pointer at this+0x18 with (this, a2, a3, &flag=1, 1), adds the result into this+8, and returns it.

// Opaque_140ee8620_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee8620_extra;

// Opaque_140ee8620_query: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee8620_query;

namespace {
// Struct_140ee8620_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee8620_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFn;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140ee8620_self) == 0x20, "Struct_140ee8620_self layout");
}
extern "C" int sub_140ee8620(Struct_140ee8620_self* self /* src: GUESS (high) */, Opaque_140ee8620_query* query /* src: GUESS (low) */, Opaque_140ee8620_extra* extra /* src: GUESS (low) */) {
    int flag = 1;  // src: GUESS (low) out-flag passed by address to the callback
    int callResult = (((int (*)(void*, void*, void*, int*, int))self->writeFn))(self, query, extra, &flag, 1);  // src: GUESS (medium) callback return value
    self->position += callResult;
    return callResult;  // src: GUESS (low)
}
