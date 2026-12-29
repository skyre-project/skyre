// name: ScaleformCSS_ApplyTextDecoration  // src: GUESS (confidence: medium) (compares the value against "none" and "underline", then sets each element's decoration flag)
// Scaleform text-decoration property handler ("none" / "underline").
#include <stdint.h>
#include "skd_ints.h"

extern "C" int G_towlower(int c);  // 140cfc3e0
extern "C" void GFxTextFormat_SetUnderline(void* obj, bool enable);  // 140e00970

namespace {
struct ElemArray {
    void** data;
    uint64_t size;
};

struct CssPropItem {
    uint32_t type;
    uint32_t pad;
    const uint16_t* str;
    uint64_t len;
};

struct CssArgs {
    CssPropItem* items;
    uint64_t count;
};
}

extern "C" void sub_140e364b0(void* unused /* src: GUESS (high) */, ElemArray* elems /* src: GUESS (medium) */, CssArgs* args /* src: GUESS (medium) */) {
    (void)unused;
    CssPropItem* items = args->items;
    u64 i = 0;
    u64 idx = 0;
    // A leading type-2 item is a prefix; the property value is the next item.
    if (items[0].type == 2) {
        idx = 1;
        if (args->count < 2)
            return;
    }
    uint32_t type = items[idx].type;
    if (type == 0 || (type == 1 && items[idx].len > 2)) {
        const uint16_t* str = items[idx].str;
        uint64_t len = items[idx].len;
        const char* s1 = "none";
        // Type 1 values carry a 2-unit quoted prefix that is skipped.
        u64 adj_len = (type == 1) ? (len - 2) : len;
        u64 n1 = 4;
        const uint16_t* adj_str = (type == 1) ? (str + 1) : str;
        const uint16_t* p1 = adj_str;
        if (adj_len < 4)
            n1 = adj_len;
        // Case-insensitive compare of the value against "none".
        if (n1 != 0) {
            u64 orig_n1 = n1;
            int c1, c2;
            do {
                c1 = G_towlower(*p1++);
                c2 = G_towlower(*s1++);
                if (--n1 == 0 || c1 == 0)
                    break;
                if (c1 != c2)
                    goto diff1;
            } while (*s1 != 0);
            int cmp1;
            if (c1 == c2 && (n1 != 0 || *s1 != 0)) {
                cmp1 = (int)orig_n1 - 4;
            } else {
            diff1:
                cmp1 = c1 - c2;
            }
            if (cmp1 == 0) {
                if (elems->size > 0) {
                    do {
                        GFxTextFormat_SetUnderline(elems->data[i], false);
                        ++i;
                    } while (i < elems->size);
                }
                return;
            }
        }
        u64 n2 = 9;
        const char* s2 = "underline";
        if (adj_len < 9)
            n2 = adj_len;
        // Same case-insensitive compare against "underline".
        if (n2 != 0) {
            u64 orig_n2 = n2;
            int c1, c2;
            do {
                c1 = G_towlower(*adj_str++);
                c2 = G_towlower(*s2++);
                if (--n2 == 0 || c1 == 0)
                    break;
                if (c1 != c2)
                    goto diff2;
            } while (*s2 != 0);
            int cmp2;
            if (c1 == c2 && (n2 != 0 || *s2 != 0)) {
                cmp2 = (int)orig_n2 - 9;
            } else {
            diff2:
                cmp2 = c1 - c2;
            }
            if (cmp2 == 0 && elems->size > 0) {
                do {
                    GFxTextFormat_SetUnderline(elems->data[i], true);
                    ++i;
                } while (i < elems->size);
            }
        }
    }
}
