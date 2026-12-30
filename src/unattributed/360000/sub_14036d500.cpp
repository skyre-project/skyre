// name: Actor::UpdateFactionReactionCache  // src: GUESS (confidence: low) (sole caller is Actor::GetFactionReaction; conditionally clears a1+0x408 then calls a helper on it)
// sub_14036d500: conditional reset of a1+0x408 counter, then tail-call sub_140ce0ca0(a1+0x408).

namespace {
// Struct_14036d500_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14036d500_base {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x3F8];
    int count;  // 408  src: GUESS (medium)
    unsigned char _pad_40C[0x4];
};
static_assert(sizeof(Struct_14036d500_base) == 0x410, "Struct_14036d500_base layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* rec);  // 140ce2900

extern "C" void sub_14036d500(int* rec /* src: GUESS (medium) */) {
    try {
        Struct_14036d500_base* base = (Struct_14036d500_base*)rec;  // src: GUESS (medium)
        char* head = (char*)&base->entries;  // src: GUESS (low)
        if (rec[0] >= 0)
            head = (char*)base->entries;
        // Only release and reset the counter when there is a live head entry.
        if (head) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(rec);
            base->count = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->count);
    } catch (...) {
        throw;
    }
}
