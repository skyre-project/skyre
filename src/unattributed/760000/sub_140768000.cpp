// name: PlayerCharacter::ThreeArrays::~ThreeArrays  // src: GUESS (confidence: medium) (frees the arrays at +0x30, +0x18 and 0; PlayerCharacter's destructor uses it)
// Three-member guarded release/reset chain on a1 (offsets 0x00/0x30/0x18 members).

namespace {
// Struct_140768000_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140768000_base {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    int unk28;  // 28
    unsigned char _pad_2C[0x4];
    void* unk30;  // 30
    unsigned char _pad_38[0x8];
    int unk40;  // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140768000_base) == 0x48, "Struct_140768000_base layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0: BSTArrayBase::FreeBuffer
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// Each member is released if set, otherwise its fallback is called; the trailing call always runs.
extern "C" void sub_140768000(Struct_140768000_base* self /* src: GUESS (medium) */) {
    Struct_140768000_base* base = self;  // src: GUESS (medium)
    if (base->unk30) {
        BSTArrayHeapAllocator_Deallocate(&base->unk30);
        base->unk40 = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&base->unk40);
    }
    BSTArrayHeapAllocator_dtor(&base->unk30);
    if (base->unk18) {
        BSTArrayHeapAllocator_Deallocate(&base->unk18);
        base->unk28 = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&base->unk28);
    }
    BSTArrayHeapAllocator_dtor(&base->unk18);
    if (base->unk00) {
        BSTArrayHeapAllocator_Deallocate(base);
        base->unk10 = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&base->unk10);
    }
    BSTArrayHeapAllocator_dtor(base);
}
