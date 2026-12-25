// name: StyledText::GetTextLength  // src: GUESS (confidence: medium) (sums string lengths from array at self+0x18, skips trailing NUL; callers are text insert/boundary ro)
// sub_140e40800: sums the lengths of the wide strings {wchar* data; u64 length} in the pointer array at +0x18,
// dropping one for a string that ends in a NUL character
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct Str {
    uint16_t* data;
    uint64_t len;
};
struct Arr {
    Str** items;
    int64_t size;  // low dword used as the bound, full qword for the increment test
};
}

extern "C" int64_t sub_140e40800(char* self /* src: GUESS (low) */) {
    ptrdiff_t total = 0;  // src: GUESS (medium)
    Arr* arr = (Arr*)(self + 0x18);  // src: GUESS (medium)
    ptrdiff_t i = 0;  // src: GUESS (high)
    while (arr && i >= 0 && i < *(int*)&arr->size) {
        Str* s = arr->items[i];  // src: GUESS (medium)
        uint64_t len = s->len;  // src: GUESS (medium)
        if (len) {
            u64 last = len - 1;  // src: GUESS (medium)
            uint16_t* p;  // src: GUESS (medium)
            if (s->data && last < len)
                p = s->data + last;
            else
                p = 0;
            // a trailing NUL is not counted
            if (!*p)
                --len;
        }
        total += len;
        if (i < arr->size)
            ++i;
    }
    return total;
}
