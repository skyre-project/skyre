// name: PlayerCharacter::ThreeArrays::~ThreeArrays  // src: GUESS (confidence: medium) (frees the arrays at +0x30, +0x18 and 0; PlayerCharacter's destructor uses it)
// Three-member guarded release/reset chain on a1 (offsets 0x00/0x30/0x18 members).

namespace {
// Struct_140768000_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140768000_base {
    void* firstBuffer;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    int firstCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* secondBuffer;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    int secondCount;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
    void* thirdBuffer;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x8];
    int thirdCount;  // 40  src: GUESS (low)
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
    if (base->thirdBuffer) {
        BSTArrayHeapAllocator_Deallocate(&base->thirdBuffer);
        base->thirdCount = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&base->thirdCount);
    }
    BSTArrayHeapAllocator_dtor(&base->thirdBuffer);
    if (base->secondBuffer) {
        BSTArrayHeapAllocator_Deallocate(&base->secondBuffer);
        base->secondCount = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&base->secondCount);
    }
    BSTArrayHeapAllocator_dtor(&base->secondBuffer);
    if (base->firstBuffer) {
        BSTArrayHeapAllocator_Deallocate(base);
        base->firstCount = 0;
    } else {
        BSTArrayBase_dtor_e0ca0(&base->firstCount);
    }
    BSTArrayHeapAllocator_dtor(base);
}
