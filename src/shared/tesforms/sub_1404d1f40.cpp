// name: RemoveFirstEqualFast<TESObjectREFR * __ptr64,BSTArrayHeapAllocator,TESObjectREFR * __ptr64>  // src: FO4_PDB (RemoveFirstEqualFast<TESObjectREFR * __ptr64,BSTArrayHeapAllocator,TESObjectREFR * __ptr64>, confidence: medium; stands at the same place in 1 paired function; 5 neighbours of the same source file paired; size 1.0; callees same 1, other 0)
// sub_1404d1f40 -- BSTArray<void*>::Remove(value): linear find (data +0, u32 size +0x10); if found, erase via sub_140ce0980 and decrement size.

namespace {
// Struct_1404d1f40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d1f40_self {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1404d1f40_self) == 0x18, "Struct_1404d1f40_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* arr, void* data, int idx, int newcnt, int n, int sz);  // 140ce0980
extern "C" bool sub_1404d1f40(Struct_1404d1f40_self* self, long long* val /* src: GUESS (high) (compared against array elements) */) {
    unsigned count = self->count;  // src: GUESS (high) (size field at +0x10)
    unsigned foundIdx = 0xFFFFFFFFu;  // src: GUESS (high) (sentinel for not found)
    if (count != 0) {
        // scan until the first match, then stop
        for (unsigned i = 0; i < count; i++) {  // src: GUESS (high) (loop index over elements)
            if (foundIdx != 0xFFFFFFFFu) break;
            foundIdx = (((long long*)*(char**)self)[i] == *val) ? i : 0xFFFFFFFFu;
        }
        if (foundIdx != 0xFFFFFFFFu) {
            // number of elements after the removed one, capped at 1
            unsigned tailCount = (count - foundIdx - 1 < 1u) ? count - foundIdx - 1 : 1u;  // src: GUESS (medium) (count of elements shifted down)
            BSTArrayBase_MoveItems(&self->count, *(void**)self, foundIdx, count - tailCount, tailCount, 8);
            self->count += 0xFFFFFFFFu;
        }
    }
    return foundIdx != 0xFFFFFFFFu;
}
