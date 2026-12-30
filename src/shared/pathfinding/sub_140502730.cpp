// name: ClearPathingArray  // src: GUESS (confidence: low) (conditionally resets obj+8 state, zeroes slot at obj+0x18, then calls a helper on that slot)
// sub_140502730: if obj->+8 set, reset-call sub_140ce11f0(obj) and zero obj->+0x18; then call sub_140ce0ca0(&obj->+0x18).

namespace {
// Struct_140502730_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140502730_obj {
    unsigned char _pad_0[0x8];
    void* buffer;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140502730_obj) == 0x20, "Struct_140502730_obj layout");
}
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_140502730(Struct_140502730_obj* obj /* src: GUESS (medium) */) {
    try {
        char* slot;  // src: GUESS (medium)
        if (obj->buffer) {
            BSScrapArrayAllocator_Deallocate(obj);
            slot = (char*)&obj->count;
            *(unsigned*)slot = 0;
        } else {
            slot = (char*)&obj->count;
        }
        BSTArrayBase_dtor_e0ca0(slot);
    } catch (...) {
        throw;
    }
}
