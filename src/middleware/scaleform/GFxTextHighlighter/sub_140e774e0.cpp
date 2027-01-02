// name: GFxTextHighlighter::IsAnyCharSelected  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.607; declared bool GFxTextHighlighter::IsAnyCharSelected(unsigned __int64,unsigned __int64))
// sub_140e774e0: scan 0x40-stride {key,size} entry array at this->data (count at +8); returns 1 on range hit / key < a3.
#include "types/GFxTextHighlighter.h"
#include "types/GFxTextHighlightDesc.h"

extern "C" char sub_140e774e0(GFxTextHighlighter* self /* src: GUESS (medium) */,
                              unsigned long long key /* src: GUESS (medium) */,
                              unsigned long long limit /* src: GUESS (low) */) {
    unsigned long long count = (unsigned long long)self->Highlighters_Size;  // src: GUESS (high) entry count at +8
    unsigned long long index = 0;  // src: GUESS (high) loop index
    if (!count) return 0;
    GFxTextHighlightDesc* entry = self->Highlighters;  // src: GUESS (high) entry array base
    for (;;) {
        unsigned long long entryKey = *(unsigned long long*)entry;  // src: GUESS (high) entry key
        if (entryKey <= key) {
            // key falls inside [entryKey, entryKey + size) => hit
            if (key < entryKey + entry->Length) return 1;
            if (entryKey < key) goto next;
        }
        if (entryKey < limit) return 1;
    next:
        ++index;
        ++entry;
        if (index >= count) return 0;
    }
}
