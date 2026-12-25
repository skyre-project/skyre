// name: ScrapHeap_FreeWithHeader  // src: GUESS (confidence: medium) (null-checks pointer, reads owning heap from 8 bytes before, forwards to ScrapHeap::Deallocate)
// sub_1414ae600: if (p) sub_140cdfc60(*(p-8), p-8); (free-with-header thunk)
#include <stdint.h>
struct ScrapHeap;
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);  // 140cdfc60

// Frees a block whose heap pointer is stored 8 bytes before the user pointer.
extern "C" void sub_1414ae600(char* block /* src: GUESS (medium) */) {
    if (block) {
        try {
            ScrapHeap_Deallocate((ScrapHeap*)*(char**)(block - 8), block - 8);
        } catch (...) {
            throw;
        }
    }
}
