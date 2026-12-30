// name: Options::RevertToPreviousValue  // src: GUESS (confidence: low) (reads penultimate uint of vector at +0x60, passes it to sub_1415ee420; purpose inferred)
// Calls sub_1415ee420 with the penultimate element of the vector at this+0x60 (0 if size < 2).
#include "types/OptionsValueList.h"
#include "types/Options.h"
#include <string.h>

// Opaque_141604920_ret: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141604920_ret;
extern "C" void* std_vector_ctor_1cc90(void* out, const void* src);  // 14011cc90
extern "C" void CollectAndReportEntryNames(unsigned int n, void* p);  // 1415c17a0
extern "C" unsigned long long UIPageManager_NavigateToPage_ee420(const void* self, int v, long long, char f);  // 1415ee420


// body: MUDCRAB (skyrim/interface/Options_1604920.cpp)
extern "C" void sub_141604920(Options* self /* src: GUESS (high) */) {
    {
        unsigned long long names[3];  // a copy of the name array
        CollectAndReportEntryNames(0x18, std_vector_ctor_1cc90(names, &self->reportedEntries));
    }
    OptionsValueList* vec = self->pageStack;  // src: GUESS (medium)
    // the value before the last one, or 0 when the vector has fewer than two
    const unsigned long long count = ((long long)vec->count - (long long)vec->data) >> 2;  // src: GUESS (medium)
    UIPageManager_NavigateToPage_ee420(vec, count > 1 ? ((unsigned int*)vec->data)[count - 2] : 0u, 0, true);
}
