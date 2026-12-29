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

// locals: src: GUESS (confidence: medium) (named from their use)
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
        const char* expectedNone = "none";
        // Type 1 values carry a 2-unit quoted prefix that is skipped.
        u64 adj_len = (type == 1) ? (len - 2) : len;
        u64 noneCompareLen = 4;
        const uint16_t* adj_str = (type == 1) ? (str + 1) : str;
        const uint16_t* noneCursor = adj_str;
        if (adj_len < 4)
            noneCompareLen = adj_len;
        // Case-insensitive compare of the value against "none".
        if (noneCompareLen != 0) {
            u64 orig_n1 = noneCompareLen;
            int textChar, c2;
            do {
                textChar = G_towlower(*noneCursor++);
                c2 = G_towlower(*expectedNone++);
                if (--noneCompareLen == 0 || textChar == 0)
                    break;
                if (textChar != c2)
                    goto diff1;
            } while (*expectedNone != 0);
            int cmp1;
            if (textChar == c2 && (noneCompareLen != 0 || *expectedNone != 0)) {
                cmp1 = (int)orig_n1 - 4;
            } else {
            diff1:
                cmp1 = textChar - c2;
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
        u64 underlineCompareLen = 9;
        const char* expectedUnderline = "underline";
        if (adj_len < 9)
            underlineCompareLen = adj_len;
        // Same case-insensitive compare against "underline".
        if (underlineCompareLen != 0) {
            u64 orig_n2 = underlineCompareLen;
            int textChar, c2;
            do {
                textChar = G_towlower(*adj_str++);
                c2 = G_towlower(*expectedUnderline++);
                if (--underlineCompareLen == 0 || textChar == 0)
                    break;
                if (textChar != c2)
                    goto diff2;
            } while (*expectedUnderline != 0);
            int cmp2;
            if (textChar == c2 && (underlineCompareLen != 0 || *expectedUnderline != 0)) {
                cmp2 = (int)orig_n2 - 9;
            } else {
            diff2:
                cmp2 = textChar - c2;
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
