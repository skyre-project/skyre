// name: Options::ApplyCurrentSelection  // src: GUESS (confidence: low) (reads self+0x60 vector, uses its last element as the value passed to sub_1415ee420)
#include "types/OptionsValueList.h"
#include "types/Options.h"

// Opaque_1416048b0_res: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1416048b0_res;

extern "C" void* std_vector_ctor_1cc90(void* out, const void* src);  // 14011cc90
extern "C" void CollectAndReportEntryNames(unsigned int v, void* p);  // 1415c17a0
extern "C" unsigned long long UIPageManager_NavigateToPage_ee420(const void* obj, int val, long long r8, char r9);  // 1415ee420

// sub_1416048b0: reads a1+0x60 vector; calls sub_1415ee420 with its last 4-byte element (or 0) and flags.
extern "C" unsigned long long sub_1416048b0(Options* self /* src: GUESS (high) */) {
    unsigned long long buf[5];  // src: GUESS (medium) scratch buffer for sub_14011cc90
    Opaque_1416048b0_res* res = (Opaque_1416048b0_res*)std_vector_ctor_1cc90(buf, &self->reportedEntries);  // src: GUESS (medium) result handle
    CollectAndReportEntryNames(0x1a, res);
    OptionsValueList* vec = self->pageStack;  // src: GUESS (medium) begin pointer of element vector
    unsigned long long n = (unsigned long long)((long long)vec->count - (long long)vec->data) >> 2;  // src: GUESS (medium) element count
    if (n <= 1)
        return UIPageManager_NavigateToPage_ee420(vec, 0, 0, true);
    else
        return UIPageManager_NavigateToPage_ee420(vec, *(unsigned*)((char*)vec->data + n * 4 - 8), 0, true);
}
