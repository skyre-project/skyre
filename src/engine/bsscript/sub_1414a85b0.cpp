// name: ScrapHeap_Free  // src: GUESS (confidence: medium) (null-checks block, reads owning heap from block-8, forwards to ScrapHeap::Deallocate)
// sub_1414a85b0: if (a1) sub_140cdfc60(*(char**)(a1-8), a1-8)
struct ScrapHeap;
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap /* src: GUESS (medium) */, void* p /* src: GUESS (medium) */);  // 140cdfc60

// Frees a block allocation; the heap pointer is stored 8 bytes before the user pointer.
extern "C" void sub_1414a85b0(char* block /* src: GUESS (medium) */) {
    if (block) {
        try {
            // header at block-8 holds the owning ScrapHeap pointer
            ScrapHeap_Deallocate((ScrapHeap*)*(char**)(block - 8), block - 8);
        } catch (...) {
            throw;
        }
    }
}
