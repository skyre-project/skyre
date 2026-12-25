// name: FreeScrapBlock  // src: GUESS (confidence: medium) (null-checks pointer, reads heap from header at ptr-8, forwards to ScrapHeap::Deallocate)
// sub_1414a8580: if (a1) sub_140cdfc60(*(a1-8), a1-8) under a -2 EH frame.
struct ScrapHeap;
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);  // 140cdfc60

// Frees a block whose allocation header sits 8 bytes before the user pointer.
extern "C" void sub_1414a8580(char* block /* src: GUESS (medium) */) {
    if (block) {
        try {
            ScrapHeap_Deallocate((ScrapHeap*)*(char**)(block - 8), block - 8);
        } catch (...) {
            throw;
        }
    }
}
