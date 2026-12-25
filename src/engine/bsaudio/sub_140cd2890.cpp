// name: BSAudioBuffer_Reset  // src: GUESS (confidence: low) (conditionally clears ScrapArray at self+8 and zeroes count, then tail-calls a helper on self+0x18)
// sub_140cd2890: conditional ScrapArray clear, then tail call of sub_140ce0ca0 on a1+0x18

namespace {
// Struct_140cd2890_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd2890_self {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cd2890_self) == 0x20, "Struct_140cd2890_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_140cd2890(Struct_140cd2890_self* self /* src: GUESS (low) */) {
    try {
        char* subobj = (char*)&self->unk18;  // src: GUESS (low)
        if (self->unk08) {
            BSScrapArrayAllocator_Deallocate(self);
            subobj = (char*)&self->unk18;
            *(int*)subobj = 0;
        }
        BSTArrayBase_dtor_e0ca0(subobj);
    } catch (...) {
        throw;
    }
}
