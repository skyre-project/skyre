// name: ScrapHeap_FreeBlockWithHeader  // src: GUESS (confidence: medium) (null-checks pointer, reads heap from 8-byte header, forwards to ScrapHeap::Deallocate)
// sub_14124a410: if (a1) release block at a1-8 via sub_140cdfc60(heap, a1-8)
struct ScrapHeap;
typedef unsigned long long u64;
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);  // 140cdfc60

extern "C" void sub_14124a410(char* block /* src: GUESS (medium) */) {
    if (block) {
        try {
            // allocation header sits 8 bytes before the user pointer
            ScrapHeap_Deallocate((ScrapHeap*)*(char**)(block - 8), block - 8);
        } catch (...) {
            throw;
        }
    }
}
