// name: bnet::DestroyServiceRecord  // src: GUESS (confidence: low) (destroys the parts at +0x448 and +0 when the object is there)

namespace {
// Struct_1413448b0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413448b0_a1 {
    unsigned char _pad_0[0x448];
    unsigned char connection[0x8];  // 448  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413448b0_a1) == 0x450, "Struct_1413448b0_a1 layout");
}
extern "C" void bnet_HttpConnection_dtor(void* p);  // 1413d2cf0
extern "C" void bnet_ServerAddress_dtor(void* p);  // 1412f9f40

// Member-dtor at +0x448 then forward to sub_1412f9f40 on non-null object.
extern "C" void* sub_1413448b0(Struct_1413448b0_a1* self /* src: GUESS (medium) */) {
    void* result;
    if (self) {
        bnet_HttpConnection_dtor(&self->connection);
        bnet_ServerAddress_dtor(self);
    }
    return result;
}
