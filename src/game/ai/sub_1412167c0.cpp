// name: ScrapArray::Clear  // src: GUESS (confidence: low) (frees buffer at +8 if set, zeroes count at +0x18, then calls a nullsub on that field)
// sub_1412167c0: if self->+8 != 0 { sub_140ce11f0(self); self->+0x18 = 0; } then sub_140ce0ca0(&self->+0x18) (nullsub)

namespace {
// Struct_1412167c0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412167c0_self {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
    unsigned char _pad_10[0x8];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1412167c0_self) == 0x20, "Struct_1412167c0_self layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1412167c0(ScrapArray* self) {
    try {
        if (((Struct_1412167c0_self*)self)->unk08) {
            BSScrapArrayAllocator_Deallocate(self);
            ((Struct_1412167c0_self*)self)->unk18 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&((Struct_1412167c0_self*)self)->unk18);
    } catch (...) {
        throw;
    }
}
