// name: BSResourceBlockHolder::~BSResourceBlockHolder_140fcaa20  // src: GUESS (confidence: medium) (gives the held block back through BSResource_FreeBlock)
// sub_140fcaa20: forwards *a1 to sub_140ecf9a0 inside an EH scope (state -2 frame)

namespace {
// Struct_140fcaa20_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fcaa20_slot {
    void* allocation;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140fcaa20_slot) == 0x8, "Struct_140fcaa20_slot layout");
}

extern "C" void BSResource_DAP_Deallocate(void* p);  // 140ecf9a0

extern "C" void sub_140fcaa20(Struct_140fcaa20_slot* slot /* src: GUESS (low) */) {
    try {
        BSResource_DAP_Deallocate(slot->allocation);
    } catch (...) {
        throw;
    }
}
