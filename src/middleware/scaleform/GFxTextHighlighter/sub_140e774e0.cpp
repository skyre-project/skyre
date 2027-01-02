// name: GFxTextHighlighter::IsAnyCharSelected  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.607; declared bool GFxTextHighlighter::IsAnyCharSelected(unsigned __int64,unsigned __int64))
// sub_140e774e0: scan 0x40-stride {key,size} entry array at this->data (count at +8); returns 1 on range hit / key < a3.
#include "types/GFxTextHighlighter.h"

namespace {
// Struct_140e774e0_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140e774e0_entry {
    unsigned char _pad_0[0x8];
    unsigned long long length;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x30];
};
static_assert(sizeof(Struct_140e774e0_entry) == 0x40, "Struct_140e774e0_entry layout");
}
extern "C" char sub_140e774e0(GFxTextHighlighter* self /* src: GUESS (medium) */,
                              unsigned long long key /* src: GUESS (medium) */,
                              unsigned long long limit /* src: GUESS (low) */) {
    unsigned long long count = (unsigned long long)self->Highlighters_Size;  // src: GUESS (high) entry count at +8
    unsigned long long index = 0;  // src: GUESS (high) loop index
    if (!count) return 0;
    Struct_140e774e0_entry* entry = (Struct_140e774e0_entry*)self->Highlighters;  // src: GUESS (high) entry array base
    for (;;) {
        unsigned long long entryKey = *(unsigned long long*)entry;  // src: GUESS (high) entry key
        if (entryKey <= key) {
            // key falls inside [entryKey, entryKey + size) => hit
            if (key < entryKey + entry->length) return 1;
            if (entryKey < key) goto next;
        }
        if (entryKey < limit) return 1;
    next:
        ++index;
        ++entry;
        if (index >= count) return 0;
    }
}
