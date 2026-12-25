// name: std::_Uninitialized_move  // src: GUESS (confidence: medium) (copies a range of strings to raw memory, then runs the empty clean-up of the temporary range; was: InitBSStringArrayFromPairs)
// Copies strings into memory that holds no objects yet.
#include "bs_string_raw.h"

extern "C" void ReleaseRecordBlockRange(BSStringRaw* first, BSStringRaw* last);  // 140117ce0: destroys a range of strings

extern "C" void sub_140117e80(void* self, const BSStringRaw* first, const BSStringRaw* last, BSStringRaw* to) {
    for (const BSStringRaw* from = first; from != last; ++from, ++to)
        to->Construct(from->data);
    ReleaseRecordBlockRange(to, to);
}
