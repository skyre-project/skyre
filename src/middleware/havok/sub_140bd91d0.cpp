// name: TwoScrapArrays0x40::~TwoScrapArrays0x40  // src: GUESS (confidence: high) (frees the scrap arrays at +0x20 and 0)
// sub_140bd91d0 -- reset two array members (+0x20/+0x38 and +0/+0x18): when the buffer pointer (+0x28 / +8) is set, release it
// via sub_140ce11f0 and zero the size word, else run sub_140ce0ca0 on the size word.

namespace {
// Struct_140bd91d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd91d0_self {
    unsigned char _pad_0[0x8];
    long long firstData;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    int firstCount;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
    unsigned char secondArray[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long secondData;                    // 28  src: GUESS (low)
    unsigned char _pad_30[0x8];
    int secondCount;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140bd91d0_self) == 0x40, "Struct_140bd91d0_self layout");
}
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void sub_140bd91d0(Struct_140bd91d0_self* self) {
    if (self->secondData != 0) {
        BSScrapArrayAllocator_Deallocate(&self->secondArray);
        self->secondCount = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&self->secondCount);
    }
    if (self->firstData != 0) {
        BSScrapArrayAllocator_Deallocate(self);
        self->firstCount = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&self->firstCount);
    }
}
