// name: BSResourceBlockHolder::~BSResourceBlockHolder_140245460  // src: GUESS (confidence: medium) (gives the held block back through BSResource_FreeBlock)
// sub_140245460 -- sub_140ecf9a0(*p). Retail carries a -2 EH state + nop after the call; try/catch reproduces the frame.

namespace {
// Struct_140245460_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140245460_slot {
    void* allocation;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140245460_slot) == 0x8, "Struct_140245460_slot layout");
}

extern "C" void BSResource_DAP_Deallocate(void* x);  // 140ecf9a0

extern "C" void sub_140245460(Struct_140245460_slot* slot /* src: GUESS (low) */) {
    try {
        BSResource_DAP_Deallocate(slot->allocation);
    } catch (...) {
        throw;
    }
}
