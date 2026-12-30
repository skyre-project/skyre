// name: std::vector<bnet::HeaderPair>::_Destroy_all  // src: GUESS (confidence: high) (iterate 0x2040-byte records [*a1, *(a1+8)), calling bnet::HeaderPair::~HeaderPair on each non-null one)
// sub_141378be0: iterate 0x2040-byte records [*a1, *(a1+8)), calling sub_1412dc260 on each non-null one

namespace {
// Struct_141378be0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141378be0_a1 {
    char* first;                        // 00  src: GUESS (medium)
    char* last;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141378be0_a1) == 0x10, "Struct_141378be0_a1 layout");
}
extern "C" void bnet_HeaderPair_dtor(void*);  // 1412dc260

extern "C" void* sub_141378be0(Struct_141378be0_a1* self /* src: GUESS (medium) */) {
    char* end = self->last;
    char* i = self->first;
    void* result;
    while (i != end) {
        if (i)
            bnet_HeaderPair_dtor(i);
        i += 0x2040;
    }
    return result;
}
