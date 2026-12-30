// name: BSResource_ReleaseSlot  // src: GUESS (confidence: low) (thin wrapper loads *slot, forwards it to sub_140ecf9a0, rethrows)
// sub_14051e660: loads *a1 and tail-calls sub_140ecf9a0 inside an EH scope.

namespace {
// Struct_14051e660_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14051e660_slot {
    void* allocation;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14051e660_slot) == 0x8, "Struct_14051e660_slot layout");
}

extern "C" void BSResource_DAP_Deallocate(void* p);  // 140ecf9a0

extern "C" void sub_14051e660(Struct_14051e660_slot* slot /* src: GUESS (low) */) {
    try {
        BSResource_DAP_Deallocate(slot->allocation);
    } catch (...) {
        throw;
    }
}
