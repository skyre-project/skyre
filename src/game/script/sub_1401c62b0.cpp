// name: ScriptLocals::Reset  // src: GUESS (confidence: low) (frees a buffer at obj+8 if set, zeroes obj+0x18, then calls a reset on that sub-object)
// sub_1401c62b0: if (a1->+8) { sub_140ce11f0(a1); a1->+0x18 = 0; } then sub_140ce0ca0(a1+0x18).

namespace {
// Struct_1401c62b0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c62b0_obj {
    unsigned char _pad_0[0x8];
    long long buffer;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int entryCount;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1401c62b0_obj) == 0x20, "Struct_1401c62b0_obj layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void sub_1401c62b0(Struct_1401c62b0_obj* obj /* src: GUESS (low) */) {
    try {
        // Only release the buffer if one is allocated at +8.
        if (obj->buffer) {
            BSScrapArrayAllocator_Deallocate(obj);
            obj->entryCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(&obj->entryCount);
    } catch (...) {
        throw;
    }
}
