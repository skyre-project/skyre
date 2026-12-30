// name: bnet::FixedVector<0x5A8>::~FixedVector  // src: GUESS (confidence: medium) (destroys the elements inside the vector or on the heap)

namespace {
// Struct_141404510_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141404510_self {
    unsigned char _pad_0[0x20];
    unsigned char inlineAccounts[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141404510_self) == 0x28, "Struct_141404510_self layout");
}
extern "C" void bnet_AccountRecord_dtor(char* self) noexcept;  // 14126ee30
extern "C" void* std_vector_0x5A8_clear(char* self);  // 14135af10

extern "C" void* sub_141404510(Struct_141404510_self* self) {
    unsigned long long* p = (unsigned long long*)self;
    void* result = (void*)p[1];
    if (p[0] == p[1]) {
        unsigned long long i = 0;
        if (p[3]) {
            char* e = (char*)&self->inlineAccounts;
            do {
                bnet_AccountRecord_dtor(e);
                ++i;
                e += 0x5a8;
            } while (i < p[3]);
            p[3] = 0;
        } else {
            p[3] = 0;
        }
    } else {
        result = std_vector_0x5A8_clear((char*)self);
        p[3] = 0;
    }
    return result;
}
