// name: BSScrapArray::Reset  // src: GUESS (confidence: low) (conditionally clears a count-gated buffer, zeroes +0x18 dword, then calls a helper on that sub-objec)
// Conditional scrap-array reset (clears dword at +0x18 after sub_140ce11f0) then calls sub_140ce0ca0 on +0x18.
namespace {
struct ScrapArray {
    char _0[8];
    unsigned long long count;
    char _10[8];
    unsigned v;
};

extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

}  // namespace
extern "C" void sub_140446a80(ScrapArray* self /* src: GUESS (medium) */) {
    try {
        ScrapArray* slot;  // src: GUESS (medium) // +0x18 sub-object passed to sub_140ce0ca0
        if (self->count) {
            BSScrapArrayAllocator_Deallocate(self);
            slot = (ScrapArray*)&self->v;  // src: GUESS (confidence: medium) (read off the code: member ScrapArray*)
            self->v = 0;  // same dword as slot->v (offset 0x18)
        } else {
            slot = (ScrapArray*)&self->v;
        }
        BSTArrayBase_dtor_e0ca0(slot);
    } catch (...) {
        throw;
    }
}
