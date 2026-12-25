// GFxTextParagraph__FormatRunIterator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GFxTextParagraph__FormatRunIterator.h
#include "types/GFxTextParagraph__FormatRunIterator.h"
#include <stdint.h>
namespace {
struct SpanElem {
    uint64_t start;
    uint64_t len;
    uint64_t pad;
};

struct SpanArray {
    SpanElem* data;
    uint64_t count;
};

struct SpanOther {
    uint64_t pad;
    uint64_t end;
};

struct SpanCursor {
    char pad0[0x28];
    SpanArray* arr;
    int64_t idx;
    SpanOther* other;
    uint64_t pos;
};
}

// sub_140e3bc00  name: GFxTextParagraph::FormatRunIterator::operator++  // src: LE_MAP (matched by hand, confidence: medium: body, callers; GFxTextParagraph::FormatRunIterator::operator++: goes to the next run of the same format in a paragraph, or to its beginning from a gap; the search for links loops with it)
// sub_140e3bc00: advances span cursor (+0x30 index, +0x40 offset) over array at +0x28
void GFxTextParagraph__FormatRunIterator::sub_140e3bc00() {
    SKD_FN(140e3bc00);
    SpanCursor* self = (SpanCursor*)this;
    int64_t idx = self->idx;
    if (idx >= 0 && (uint64_t)idx < self->arr->count) {
        SpanElem* elem = &self->arr->data[idx];
        uint64_t pos = self->pos;
        if (pos < elem->start) {
            self->pos = elem->start;
        } else {
            self->pos = pos + elem->len;
            if (self->idx < (int64_t)self->arr->count) {
                self->idx++;
            }
        }
    } else {
        self->pos = self->other->end;
    }
}
