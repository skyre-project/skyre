// name: bnet::OwnedPointer::OwnedPointer_WithDeleter_141357f80  // src: GUESS (confidence: high) (takes the object of another pointer over and stores the given deleter)
// Move-construct pair {*src -> dst[0], dst[1] = extra}, zero *src, return dst.

namespace {
// Struct_141357f80_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is OwnedPointer, field names from there)
struct Struct_141357f80_a1 {
    void* object;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_141357f80_a1) == 0x10, "Struct_141357f80_a1 layout");
}
extern "C" void* sub_141357f80(Struct_141357f80_a1* self, void** a2, void* a3) {
    try {
        void* v = *a2;
        *a2 = 0;
        self->object = v;
        self->unk08 = a3;
    } catch (...) {
        throw;
    }
    return self;
}
