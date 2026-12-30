// name: BSResourceBlockHolder::~BSResourceBlockHolder_14042b100  // src: GUESS (confidence: medium) (gives the held block back through BSResource_FreeBlock)
// sub_14042b100: forwards *a1 to sub_140ecf9a0 inside a rethrowing EH scope.

namespace {
// Struct_14042b100_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042b100_slot {
    void* allocation;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14042b100_slot) == 0x8, "Struct_14042b100_slot layout");
}

extern "C" void BSResource_DAP_Deallocate(void* p);  // 140ecf9a0

extern "C" void sub_14042b100(Struct_14042b100_slot* slot /* src: GUESS (low) */) {
    try {
        BSResource_DAP_Deallocate(slot->allocation);
    } catch (...) {
        throw;
    }
}
