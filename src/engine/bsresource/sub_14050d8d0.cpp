// name: BSResourceBlockHolder::~BSResourceBlockHolder_14050d8d0  // src: GUESS (confidence: medium) (gives the held block back through BSResource_FreeBlock)
// sub_14050d8d0: loads *a1 and forwards it to sub_140ecf9a0 inside an EH scope.

namespace {
// Struct_14050d8d0_slotPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050d8d0_slotPtr {
    void* allocation;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14050d8d0_slotPtr) == 0x8, "Struct_14050d8d0_slotPtr layout");
}

extern "C" void BSResource_DAP_Deallocate(void* p);  // 140ecf9a0

extern "C" void sub_14050d8d0(Struct_14050d8d0_slotPtr* slotPtr /* src: GUESS (low) */) {
    try {
        BSResource_DAP_Deallocate(slotPtr->allocation);
    } catch (...) {
        throw;
    }
}
