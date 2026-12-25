// name: ComputeLetterboxOffsets  // src: GUESS (confidence: low) (fits an image of 670 units width into a 360 units high field, fills four points at +0x6C)
// Works out where an image that fills the width of a 670 x 360 field starts: a small one is moved down, a tall one is cut.
#include "types/Struct_1415c41f0.h"

struct ImageSize {
    char unk00[8];                      // 00
    float width;                        // 08
    float height;                       // 0C
};

struct OffsetPoint {
    float x;
    float y;
};

struct ImagePanel {
    char unk00[0x59];                   // 00
    bool offsetsValid;                  // 59
    char unk5A[0x12];                   // 5A
    OffsetPoint offsets[4];             // 6C
    char unk8C[0x24];                   // 8C
    const ImageSize* image;             // B0
};
static_assert(offsetof(ImagePanel, offsetsValid) == 0x59, "ImagePanel layout");
static_assert(offsetof(ImagePanel, offsets) == 0x6C, "ImagePanel layout");
static_assert(offsetof(ImagePanel, image) == 0xB0, "ImagePanel layout");

extern "C" void sub_1415c4ed0(const Struct_1415c41f0* settings, ImagePanel* panel) {
    const float kFieldWidth = 670.0f;
    const float kFieldHeight = 360.0f;
    const float kHalfPerWidth = 0.5f / kFieldWidth;

    float top = 0.0f;
    float bottom = 0.0f;
    float cut = 0.0f;
    if (settings->unk9E) {
        top = 0.12777779f;  // 46 and 314 of 360
        bottom = 0.87222219f;
    } else {
        const float shownHeight = kFieldWidth / panel->image->width * panel->image->height;
        if (shownHeight > kFieldHeight) {
            cut = (shownHeight - kFieldHeight) * kHalfPerWidth;
        } else {
            top = shownHeight * kHalfPerWidth;
            bottom = top;
        }
    }

    panel->offsets[0] = {0.0f, top};
    panel->offsets[1] = {0.0f, cut};
    panel->offsets[2] = {0.0f, bottom};
    panel->offsets[3] = {0.0f, cut};
    panel->offsetsValid = true;
}
