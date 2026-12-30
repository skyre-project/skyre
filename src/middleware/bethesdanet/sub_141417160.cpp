// name: std::vector<bnet::TransferEntry>::clear  // src: GUESS (confidence: high) (destroys the elements and sets the end to the start)

namespace {
// Struct_141417160_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141417160_a1 {
    void* unk00;                        // 00
    char* unk08;                        // 08
};
static_assert(sizeof(Struct_141417160_a1) == 0x10, "Struct_141417160_a1 layout");
}
extern "C" void bnet_SystemModel_dtor(void* p, unsigned int flags);  // 1412fad10

extern "C" void* sub_141417160(Struct_141417160_a1* self /* src: GUESS (high) */) {
    char* end = self->unk08;
    char* p = (char*)self->unk00;
    void* result;
    if (p == end) {
        self->unk08 = p;
        return p;
    }
    do {
        if (p)
            bnet_SystemModel_dtor(p, 0);
        p += 0xb0;
    } while (p != end);
    result = self->unk00;
    *(void**)&self->unk08 = self->unk00;
    return result;
}
