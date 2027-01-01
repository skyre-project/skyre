// name: BSScrapArray<Record0x28>::~BSScrapArray  // src: GUESS (confidence: high) (destroys the three sub-objects of each 0x28-byte element, then frees the storage)
// dtor of an array of 0x28-byte records (three sub-objects each), free buffer, reset count
extern "C" void BSFixedString_Release(void*) throw(...);  // 140eb1100
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
namespace {
struct M23 {
    long long x;
    ~M23() { BSFixedString_Release(this); }
};
struct E23 {
    M23 a, b, c;
    char pad[0x10];
};
struct NB23 {
    unsigned n;
    ~NB23() { BSTArrayBase_dtor_e0ca0(this); }
};
struct Cont23 {
    long long pad;
    E23* data;
    long long pad2;
    NB23 nb;
    ~Cont23() {
        if (data != 0) {
            if (nb.n != 0) {
                unsigned long long c = nb.n;
                E23* e = data;
                do {
                    e->~E23();
                    e = e + 1;
                    c = c - 1;
                } while (c != 0);
            }
            BSScrapArrayAllocator_Deallocate(this);
            nb.n = 0;
        }
    }
};
}
extern "C" void sub_140bd7d50(Cont23* s) noexcept { s->~Cont23(); }
