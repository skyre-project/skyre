// name: bnet::OwnedPointer::OwnedPointer_DefaultDelete_14145fab0  // src: GUESS (confidence: high) (takes the object of another pointer over and stores bnet::DeleteObject as its deleter)
// Move-construct holder at self from src (takes src's first qword, zeroes it), sets vtbl at +8.

namespace {
// Struct_14145fab0_self: a record only this function uses, as far as it is known; src: SHAPE (the class is OwnedPointer, field names from there)
struct Struct_14145fab0_self {
    void* object;                        // 00
    void* deleter;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14145fab0_self) == 0x10, "Struct_14145fab0_self layout");
}
extern "C" void bnet_DeleteObject_5d000();  // a code address (was DAT_14145d000, a zero data stub)

extern "C" void* sub_14145fab0(Struct_14145fab0_self* self, void** src) {
    try {
        void* v = *src;
        *src = 0;
        self->object = v;
        self->deleter = ((char*)&bnet_DeleteObject_5d000);
        return self;
    } catch (...) {
        throw;
    }
}
