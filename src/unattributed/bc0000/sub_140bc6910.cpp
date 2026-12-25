// name: BSResourceBlockHolder::~BSResourceBlockHolder_140bc6910  // src: GUESS (confidence: medium) (gives the held block back through BSResource_FreeBlock)
// sub_140bc6910: forwards *a1 to sub_140ecf9a0 inside an EH-state scope (thunk).

namespace {
// Struct_140bc6910_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bc6910_slot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140bc6910_slot) == 0x8, "Struct_140bc6910_slot layout");
}

extern "C" void BSResource_DAP_Deallocate(void* p);  // 140ecf9a0

// Thunk: the try/catch(...) rethrow is kept so the EH state table matches the original.
extern "C" void sub_140bc6910(Struct_140bc6910_slot* slot /* src: GUESS (low) */) {
    try {
        BSResource_DAP_Deallocate(slot->unk00);
    } catch (...) {
        throw;
    }
}
