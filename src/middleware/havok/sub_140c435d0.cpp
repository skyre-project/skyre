// name: BSScrapArray::~BSScrapArray_140c435d0  // src: GUESS (confidence: high) (frees the storage through BSScrapArrayAllocator::Deallocate and sets the size to 0)
// sub_140c435d0: if (a1->+8) { sub_140ce11f0(a1); a1->+0x18 = 0; } then nullsub_391(a1+0x18)

namespace {
// Struct_140c435d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c435d0_self {
    unsigned char _pad_0[0x8];
    long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c435d0_self) == 0x20, "Struct_140c435d0_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0

extern "C" void sub_140c435d0(void* a1) {
    try {
        Struct_140c435d0_self* self = (Struct_140c435d0_self*)a1;
        char* p;
        if (self->entries) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)self);
            p = (char*)&self->count;
            *(int*)p = 0;
        } else {
            p = (char*)&self->count;
        }
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(p);
    } catch (...) {
        throw;
    }
}
