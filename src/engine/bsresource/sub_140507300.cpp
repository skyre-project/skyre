// name: BSResourceBlockHolder::~BSResourceBlockHolder_140507300  // src: GUESS (confidence: medium) (gives the held block back through BSResource_FreeBlock)
// sub_140507300: load *a1 and forward it to sub_140ecf9a0 (EH-framed thunk)

namespace {
// Struct_140507300_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140507300_slot {
    void* allocation;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140507300_slot) == 0x8, "Struct_140507300_slot layout");
}

extern "C" void BSResource_DAP_Deallocate(void* p);  // 140ecf9a0

extern "C" void sub_140507300(Struct_140507300_slot* slot /* src: GUESS (low) */) {
    try {
        BSResource_DAP_Deallocate(slot->allocation);
    } catch (...) {
        throw;
    }
}
