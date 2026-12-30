// name: GFxMovieRoot::GetMouseState  // src: SCALEFORM_SDK (slot 46 of GFxMovieRoot's vtable 141a2ade8 in the GFx 3.3.94 library)
// sub_140d48740: for entry `index` of a table in the object, writes the entry's x and y (twips to pixels, then offset and
// scale applied) through the optional out pointers, and the entry's 32-bit id through the optional last one.
#include "types/GFxMovieRoot.h"
#include <cstddef>
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// One 0x30-byte entry of the table that starts at +0x9C0; src: SHAPE (class not known)
struct Struct_140d48740_entry {
    unsigned int id;  // 00  // src: GUESS (confidence: low) (32-bit value copied out as is)
    unsigned char _pad_4[0x4];
    float x;                            // 08  // src: GUESS (confidence: low) (divided by 20, twips)
    float y;                            // 0C  // src: GUESS (confidence: low) (divided by 20, twips)
    unsigned char _pad_10[0x20];
};
static_assert(sizeof(Struct_140d48740_entry) == 0x30, "Struct_140d48740_entry layout");

const float kTwipsPerPixel = 20.0f;  // retail divides by this constant (DAT_141b5be8c)
}

extern "C" void sub_140d48740(GFxMovieRoot* self /* src: GUESS (high) */,
                              unsigned int index /* src: GUESS (high) */,
                              float* outX /* src: GUESS (high) */,
                              float* outY /* src: GUESS (high) */,
                              unsigned int* outId /* src: GUESS (high) */) {
    if (index >= self->MouseCursorCount)
        return;

    const Struct_140d48740_entry& entry = ((Struct_140d48740_entry*)&self->mouseButtons)[index];
    const float x = (entry.x / kTwipsPerPixel - self->ViewOffsetX) / self->ViewScaleX;
    const float y = (entry.y / kTwipsPerPixel - self->ViewOffsetY) / self->ViewScaleY;

    if (outX)
        *outX = x;
    if (outY)
        *outY = y;
    if (outId)
        *outId = entry.id;
}
