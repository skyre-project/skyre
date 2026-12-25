// name: ArrayQuickSortRecursive<TESForm *,TESForm::FormSortFunc,BSTArrayHeapAllocator>  // src: FO4_PDB (??$ArrayQuickSortRecursive@PEAVTESForm@@UFormSortFunc@1@VBSTArrayHeapAllocator@@@@YAXAEAV?$BSTArray@PEAVTESForm@@VBSTArrayHeapAllocator@@@@AEBUFormSortFunc@TESForm@@II@Z, best candidate within its source file (tools: small pool), confidence: low: score 13.2, 7.2 above the next one)
// sub_140382f60: recursive range walk; split via sub_140382d60, recurse on [v5, split-1], advance while below a4 and count at +0x10.

// Opaque_140382f60_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140382f60_data;

namespace {
// Struct_140382f60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140382f60_self {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140382f60_self) == 0x18, "Struct_140382f60_self layout");
}
extern "C" unsigned BSTArray_TESForm_Partition(void* a1, void* a2, unsigned a3, unsigned a4);  // 140382d60
extern "C" void sub_140382f60(Struct_140382f60_self* self /* src: GUESS (low) */, Opaque_140382f60_data* data /* src: GUESS (low) */, unsigned lo /* src: GUESS (medium) */, unsigned hi /* src: GUESS (medium) */);

extern "C" void sub_140382f60(Struct_140382f60_self* self /* src: GUESS (low) */, Opaque_140382f60_data* data /* src: GUESS (low) */, unsigned lo /* src: GUESS (medium) */, unsigned hi /* src: GUESS (medium) */) {
    if (lo < hi) {
        unsigned cur = lo;  // src: GUESS (medium)
        unsigned split;  // src: GUESS (medium)
        do {
            split = BSTArray_TESForm_Partition(self, data, cur, hi);
            if (split)
                // recurse into the left partition before advancing
                sub_140382f60(self, data, cur, split - 1);
            // count at +0x10 bounds the walk
            if (split >= self->unk10 - 1)
                break;
            cur = split + 1;
        } while (split + 1 < hi);
    }
}
