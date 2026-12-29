// name: GFxDrawingContext::ChangeLineStyle  // src: GUESS (confidence: medium) (callers pass the ActionScript lineStyle arguments: thickness, color, pixelHinting, scaleMode, caps, joints, miterLimit)
// sub_140e073c0: stores a new line style (width, color, hinting/scale/caps/joins flags, miter limit) in the drawing
// context, registers the style with the shape and remembers the returned style index; marks the style as changed.
#include <cstddef>
#include <cstdint>

namespace {
// the part of the drawing context this function uses; src: SHAPE (unk<offset>)
// field names: those of GFxDrawingContext at the same offsets
struct Struct_140e073c0_context {
    unsigned char _pad_0[0x10];
    void* Shapes;  // 10  // src: GUESS (confidence: medium) (shape data the style is added to)
    unsigned char _pad_18[0x8];
    unsigned int PathPacker_Line;  // 20  // src: GUESS (confidence: medium) (index of the current line style)
    unsigned char _pad_24[0x74];
    unsigned char LineStyle[0x8];           // 98  // src: GUESS (confidence: medium) (line style record passed on)
    std::uint16_t width;                // A0  // src: GUESS (confidence: high) (truncated float width)
    unsigned char _pad_a2[0x2];
    unsigned int color;  // A4  // src: GUESS (confidence: high)
    unsigned char _pad_a8[0x8];
    std::uint16_t flags;  // B0  // src: GUESS (confidence: high) (hinting/scaling/joins/caps bits)
    unsigned char _pad_b2[0x2];
    float miterLimit;  // B4  // src: GUESS (confidence: high)
    unsigned char _pad_b8[0x1];
    unsigned char FreshLineStyle;  // B9  // src: GUESS (confidence: medium) (style changed)
    unsigned char _pad_ba[0x6];
};
static_assert(sizeof(Struct_140e073c0_context) == 0xC0, "Struct_140e073c0_context layout");
static_assert(offsetof(Struct_140e073c0_context, Shapes) == 0x10, "unk10");
static_assert(offsetof(Struct_140e073c0_context, PathPacker_Line) == 0x20, "unk20");
static_assert(offsetof(Struct_140e073c0_context, LineStyle) == 0x98, "unk98");
static_assert(offsetof(Struct_140e073c0_context, width) == 0xA0, "width");
static_assert(offsetof(Struct_140e073c0_context, color) == 0xA4, "color");
static_assert(offsetof(Struct_140e073c0_context, flags) == 0xB0, "flags");
static_assert(offsetof(Struct_140e073c0_context, miterLimit) == 0xB4, "miterLimit");
static_assert(offsetof(Struct_140e073c0_context, FreshLineStyle) == 0xB9, "unkB9");
}

extern "C" unsigned int GFxDrawingContext_AddLineStyle(void* shape, void* style);  // 140e06ca0

extern "C" void sub_140e073c0(Struct_140e073c0_context* context /* src: GUESS (high) */, float width /* src: GUESS (high) */,
                              unsigned color /* src: GUESS (high) */, bool hinting /* src: GUESS (high) */,
                              int scaling /* src: GUESS (high) */, int caps /* src: GUESS (high) */,
                              int joins /* src: GUESS (high) */, float miterLimit /* src: GUESS (high) */) {
    context->width = (std::uint16_t)(int)width;
    context->color = color;

    std::uint16_t flags = context->flags & 0xFFFE;
    if (hinting)
        flags |= 1;

    // bit 0 hinting, bits 1-2 scaling, bits 4-5 joins, bits 6-7 start caps, bits 8-9 end caps (same as start)
    const std::uint16_t capBits = (std::uint16_t)(caps & 0xC0);
    flags = (std::uint16_t)((flags & 0xFC09) | (scaling & 6) | capBits | (capBits << 2) | (joins & 0x30));
    context->flags = flags;

    context->miterLimit = miterLimit;
    context->PathPacker_Line = GFxDrawingContext_AddLineStyle(context->Shapes, context->LineStyle);
    context->FreshLineStyle = 1;
}
