// name: bnet::Request::Fail_1413b9ca0  // src: GUESS (confidence: medium) (stores the error at +0x90 of the kept answer and gives the answer to the caller)
// sub_1413b9ca0: stores a3 into *(this->+0x23028)+0x90, moves this->+0x23028 into a2[0], zeroes it, sets a2[1]=sub_141309e30, returns a2.

namespace {
// Struct_1413b9ca0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b9ca0_a1 {
    unsigned char _pad_0[0x23028];
    void* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413b9ca0_a1) == 0x23030, "Struct_1413b9ca0_a1 layout");
}

namespace {
// Struct_1413b9ca0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b9ca0_o {
    unsigned char _pad_0[0x90];
    void* status;  // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_1413b9ca0_o) == 0x98, "Struct_1413b9ca0_o layout");
}
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" void* sub_1413b9ca0(Struct_1413b9ca0_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* payload /* src: GUESS (low) */) {
    try {
        Struct_1413b9ca0_o* o = (Struct_1413b9ca0_o*)self->callback;
        o->status = payload;
        void* v = self->callback;
        self->callback = 0;
        out[0] = v;
        out[1] = (void*)bnet_DeleteObject_09e30;
        return out;
    } catch (...) {
        throw;
    }
}
