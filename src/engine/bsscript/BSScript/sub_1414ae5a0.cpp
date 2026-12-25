// name: ScrapHeap_FreeBlock  // src: GUESS (confidence: medium) (null-checks block, reads owning heap from header at block-8, forwards to ScrapHeap::Deallocate)
// sub_1414ae5a0: if (p) sub_140cdfc60(*(char**)(p-8), p-8), with EH frame
struct ScrapHeap;
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap /* src: GUESS (medium) */, void* p /* src: GUESS (medium) */);  // 140cdfc60

// Frees a block whose 8-byte header just before it stores the owning heap.
extern "C" void sub_1414ae5a0(char* block /* src: GUESS (medium) */) {
    if (block) {
        try {
            ScrapHeap_Deallocate((ScrapHeap*)*(char**)(block - 8), block - 8);
        } catch (...) {
            throw;
        }
    }
}
