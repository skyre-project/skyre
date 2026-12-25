// name: ScrapHeap_Free  // src: GUESS (confidence: medium) (null-checks block, reads owning heap from block-8 header, forwards to ScrapHeap::Deallocate)
// sub_1414ae5d0: if non-null, calls sub_140cdfc60(*(heap*)(p-8), p-8) (EH-frame thunk).
#include <stdint.h>
struct ScrapHeap;
typedef unsigned long long u64;
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);  // 140cdfc60
extern "C" void sub_1414ae5d0(char* block /* src: GUESS (low) */) {
    // Heap pointer and deallocation key sit in the 8 bytes before the block.
    if (block) {
        // The catch-and-rethrow is a no-op wrapper; it is kept so the EH frame matches.
        try {
            ScrapHeap_Deallocate((ScrapHeap*)*(char**)(block - 8), block - 8);
        } catch (...) {
            throw;
        }
    }
}
