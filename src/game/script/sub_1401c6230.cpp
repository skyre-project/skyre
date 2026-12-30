// name: ScriptCompiler::ReleaseScrapArray  // src: GUESS (confidence: low) (conditionally frees scrap array at +0x8, zeroes +0x18, then calls a cleanup helper)
// sub_1401c6230: conditional scrap-array release at +0x18 then sub_140ce0ca0 call

namespace {
// Struct_1401c6230_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401c6230_base {
    unsigned char _pad_0[0x8];
    void* elements;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1401c6230_base) == 0x20, "Struct_1401c6230_base layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_1401c6230(Struct_1401c6230_base* obj /* src: GUESS (low) */) {
    try {
        Struct_1401c6230_base* base = obj;  // src: GUESS (medium) byte-offset view, no header layout for this object
        // Release the scrap array only when the pointer at +0x8 is set.
        if (base->elements) {
            BSScrapArrayAllocator_Deallocate(base);
            base->unk18 = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    } catch (...) {
        throw;
    }
}
