// name: BSScript_FreeScrapBlock  // src: GUESS (confidence: medium) (null-checks block, reads heap pointer at block-8, passes block-8 to ScrapHeap::Deallocate)
// sub_1414ae540: if (p) release heap block at p-8 via sub_140cdfc60(heap, p-8)
#include <stdint.h>
struct ScrapHeap;

// sub_140cdfc60 is ScrapHeap::Deallocate (comment use only).
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p);  // 140cdfc60

// The heap pointer sits 8 bytes before the user block, so the release uses block - 8.
extern "C" void sub_1414ae540(char* block /* src: GUESS (medium) */) {
    if (block) {
        try {
            ScrapHeap_Deallocate((ScrapHeap*)*(char**)(block - 8), block - 8);
        } catch (...) {
            throw;
        }
    }
}
