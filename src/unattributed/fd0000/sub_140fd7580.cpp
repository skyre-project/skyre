// name: BSResourceBlockHolder::~BSResourceBlockHolder_140fd7580  // src: GUESS (confidence: medium) (gives the held block back through BSResource_FreeBlock)
// sub_140fd7580: forwards *a1 (qword) to sub_140ecf9a0 inside an EH scope

namespace {
// Struct_140fd7580_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd7580_slot {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140fd7580_slot) == 0x8, "Struct_140fd7580_slot layout");
}

extern "C" void BSResource_DAP_Deallocate(void* p);  // 140ecf9a0
extern "C" void sub_140fd7580(Struct_140fd7580_slot* slot /* src: GUESS (low) */) {
    try {
        BSResource_DAP_Deallocate(slot->unk00);
    } catch (...) { throw; }
}
