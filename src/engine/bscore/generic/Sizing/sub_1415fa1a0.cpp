// name: RectSizing::ApplyAnchorMargins  // src: GUESS (confidence: medium) (called from the sizing code at sub_1415f9df0; copies a rectangle and moves its edges by a margin chosen by the anchor flags)
// sub_1415fa1a0: copies the input rectangle to the output, then moves each edge the flags select by the integer margin stored in the object; returns the output.

namespace {
// Struct_1415fa1a0_rect: a rectangle of four floats, left, top, right, bottom; src: SHAPE (class not known)
struct Struct_1415fa1a0_rect {
    float left;                         // 00
    float top;                          // 04
    float right;                        // 08
    float bottom;                       // 0C
};
static_assert(sizeof(Struct_1415fa1a0_rect) == 0x10, "Struct_1415fa1a0_rect layout");

// Struct_1415fa1a0_anchor: the anchor settings this function reads; src: SHAPE (class not known)
struct Struct_1415fa1a0_anchor {
    unsigned char _pad_0[0x8];
    unsigned int anchorFlags;  // 08  bit masks 0x3, 0x5, 0x9, 0x11 select the edges to move
    unsigned char _pad_C[0x4];
    int margin;  // 10  whole-number margin in pixels, converted to float
};
static_assert(sizeof(Struct_1415fa1a0_anchor) == 0x14, "Struct_1415fa1a0_anchor layout");
}

extern "C" Struct_1415fa1a0_rect* sub_1415fa1a0(Struct_1415fa1a0_anchor* anchor /* src: GUESS (high) */,
                                                Struct_1415fa1a0_rect* out /* src: GUESS (high) */,
                                                const Struct_1415fa1a0_rect* in /* src: GUESS (high) */) {
    const unsigned int flags = anchor->anchorFlags;
    const float margin = (float)anchor->margin;

    out->left = in->left;
    out->top = in->top;
    out->right = in->right;
    out->bottom = in->bottom;

    if (flags & 0x5)
        out->top = in->top - margin;
    if (flags & 0x9)
        out->bottom = margin + in->bottom;
    if (flags & 0x3)
        out->left = in->left - margin;
    if (flags & 0x11)
        out->right = margin + in->right;

    return out;
}
