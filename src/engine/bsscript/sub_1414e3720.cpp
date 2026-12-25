// name: ScrapHeap_FreeBlockWithHeader  // src: GUESS (confidence: medium) (null-checks block, reads heap pointer at block-8, forwards to ScrapHeap::Deallocate)
// sub_1414e3720: if (a1) sub_140cdfc60(*(heap*)(a1-8), a1-8); EH-state thunk
struct ScrapHeap;
typedef unsigned long long u64;
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap /* src: GUESS (medium) */, void* block /* src: GUESS (medium) */);  // 140cdfc60
// The heap pointer is stored 8 bytes before the user block, so the free path reads it from there.
extern "C" void sub_1414e3720(char* block /* src: GUESS (medium) */) {
    if (block) {
        try {
            ScrapHeap_Deallocate((ScrapHeap*)*(char**)(block - 8), block - 8);
        } catch (...) { throw; }
    }
}
