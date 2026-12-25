// name: InitStaticStringTable  // src: GUESS (confidence: low) (loops over char* pairs filling 0x10-stride BSStr slots, then finalizes the range with sub_140117ce0)
// std::uninitialized_copy of strings: constructs a BSString from each source string, a null one as the empty string.
#include "bs_string_raw.h"

namespace {
struct SourceString {
    const char* text;       // 00
    void* unk08;            // 08
};
}

extern "C" void ReleaseRecordBlockRange(BSStringRaw* first, BSStringRaw* last);  // 140117ce0: destroys a range of strings

extern "C" void sub_1401181b0(void* /*allocator*/, const SourceString* first, const SourceString* last, BSStringRaw* out) {
    for (; first != last; ++first, ++out)
        out->Construct(first->text);
    // The clean-up object for the case that a constructor throws ends its life here, with an empty range.
    ReleaseRecordBlockRange(out, out);
}
