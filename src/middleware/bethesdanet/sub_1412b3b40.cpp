// name: std::_Tree::_Buyheadnode  // src: GUESS (confidence: high) (calls std::_Allocate(a1,1) and initialises a self-linked list head (3 self-pointers + word 0x101))
// sub_1412b3b40: calls sub_1412b4140(a1,1) and initialises a self-linked list head (3 self-pointers + word 0x101).

namespace {
// Struct_1412b3b40_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b3b40_r {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    unsigned short unk18;  // 18
    unsigned char _pad_1A[0x6];
};
static_assert(sizeof(Struct_1412b3b40_r) == 0x20, "Struct_1412b3b40_r layout");
}
extern "C" void* std_Allocate(void* allocator, unsigned long long count);  // 1412b4140

extern "C" void* sub_1412b3b40(void* allocator /* src: GUESS (medium) */) {
    try {
        Struct_1412b3b40_r* r = (Struct_1412b3b40_r*)std_Allocate(allocator, 1);
        r->unk00 = r;
        *((void**)r + 1) = r;
        *((void**)r + 2) = r;
        r->unk18 = 0x101;
        return r;
    } catch (...) {
        throw;
    }
}
