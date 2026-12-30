// name: BSResourceBlockHolder::~BSResourceBlockHolder_140512da0  // src: GUESS (confidence: medium) (gives the held block back through BSResource_FreeBlock)
// sub_140512da0: loads *a1 and calls sub_140ecf9a0 under an EH state frame (small thunk).

namespace {
// Struct_140512da0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140512da0_slot {
    void* allocation;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140512da0_slot) == 0x8, "Struct_140512da0_slot layout");
}

extern "C" void BSResource_DAP_Deallocate(void* p);  // 140ecf9a0

extern "C" void sub_140512da0(Struct_140512da0_slot* slot /* src: GUESS (low) */) {
    try {
        BSResource_DAP_Deallocate(slot->allocation);
    } catch (...) {
        throw;
    }
}
