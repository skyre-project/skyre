// name: Options::ApplyLastSelectedValue  // src: GUESS (confidence: low) (notifies event 0x19 via helper at +0x68, then forwards last vector element at +0x60)
// Reconstructed sub_141604760: fetch this+0x68 helper, notify sub_1415c17a0(0x19), tail-call sub_1415ee420 with last element of vector at this+0x60.
#include "types/OptionsValueList.h"
#include "types/Options.h"

// Opaque_141604760_helper: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141604760_helper;

extern "C" void* std_vector_ctor_1cc90(void* out, const void* in);  // 14011cc90
extern "C" void CollectAndReportEntryNames(unsigned int id, void* p);  // 1415c17a0
extern "C" void UIPageManager_NavigateToPage_ee420(const void* obj, int v, long long, char flag);  // 1415ee420

// body: MUDCRAB (skyrim/interface/Options_1604760.cpp)
extern "C" void sub_141604760(Options* self /* src: GUESS (high) */) {
    {
        unsigned long long buf[4];  // src: GUESS (low) output buffer for helper
        Opaque_141604760_helper* helper = (Opaque_141604760_helper*)std_vector_ctor_1cc90(buf, &self->reportedEntries);  // src: GUESS (medium)
        CollectAndReportEntryNames(0x19u, helper);
    }
    // the page stack at +0x60 opens the page before the last one; with fewer than two entries that page is 0
    OptionsValueList* pages = self->pageStack;  // src: GUESS (medium) vector storage at +0x60
    long long count = ((long long)pages->count - (long long)pages->data) >> 2;  // src: GUESS (medium)
    if ((unsigned long long)count > 1)
        UIPageManager_NavigateToPage_ee420(pages, *(unsigned int*)((char*)pages->data + count * 4 - 8), 0, true);
    else
        UIPageManager_NavigateToPage_ee420(pages, 0, 0, true);
}
