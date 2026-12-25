// name: std::vector<bnet::TransferEntry>::clear  // src: GUESS (confidence: high) (destroys the elements and sets the end to the start)

namespace {
// Struct_141417160_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141417160_a1 {
    void* unk00;                        // 00
    char* unk08;                        // 08
};
static_assert(sizeof(Struct_141417160_a1) == 0x10, "Struct_141417160_a1 layout");
}
extern "C" void sub_1412fad10(void* p, unsigned int flags);

extern "C" void* sub_141417160(Struct_141417160_a1* a1) {
    char* end = a1->unk08;
    char* p = (char*)a1->unk00;
    void* result;
    if (p == end) {
        a1->unk08 = p;
        return p;
    }
    do {
        if (p)
            sub_1412fad10(p, 0);
        p += 0xb0;
    } while (p != end);
    result = a1->unk00;
    *(void**)&a1->unk08 = a1->unk00;
    return result;
}
