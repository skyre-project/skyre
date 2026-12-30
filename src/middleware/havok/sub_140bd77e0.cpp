// name: BSScrapArray::~BSScrapArray_140bd77e0  // src: GUESS (confidence: high) (frees the storage through BSScrapArrayAllocator::Deallocate and sets the size to 0)
// Conditionally tears down the scrap array at +0x18 (after sub_140ce11f0 if +8 is set), then calls sub_140ce0ca0 on it.

namespace {
// Struct_140bd77e0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd77e0_p {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd77e0_p) == 0x20, "Struct_140bd77e0_p layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0

extern "C" void sub_140bd77e0(Struct_140bd77e0_p* p) {
    try {
        char* q;
        if (p->entries) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)p);
            q = (char*)&p->count;
            *(unsigned*)q = 0;
        } else {
            q = (char*)&p->count;
        }
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(q);
    } catch (...) {
        throw;
    }
}
