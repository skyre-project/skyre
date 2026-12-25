// name: png_set_rgb_to_gray_fixed  // src: GUESS (confidence: high) (the message about rgb_to_gray coefficients is in this function of libpng; the defaults are libpng's too)
// Asks the PNG reader to turn colors into gray. `red` and `green` are the weights of the two colors, as parts of 100,000; blue gets the rest.
#include <stddef.h>

namespace {
enum ErrorAction { kErrorNone = 1,
                   kErrorWarn = 2,
                   kErrorError = 3 };  // what happens when a pixel is not gray
enum Transformation : unsigned {  // PNG_EXPAND, PNG_RGB_TO_GRAY_...
    kExpand = 0x001000,
    kRgbToGrayError = 0x200000,
    kRgbToGrayWarn = 0x400000,
    kRgbToGray = 0x600000,
};
constexpr unsigned char kColorTypePalette = 3;
constexpr int kOne = 100000;
constexpr unsigned kDefaultRed = 6968;  // 0.212671 of 32768
constexpr unsigned kDefaultGreen = 23434;  // 0.715160 of 32768

struct PngReader {  // png_struct
    char unk000[0x154];                 // 000
    unsigned transformations;           // 154
    char unk158[0xFE];                  // 158
    unsigned char colorType;            // 256
    char unk257[0x1B3];                 // 257
    unsigned short redCoefficient;      // 40A
    unsigned short greenCoefficient;    // 40C
    unsigned short blueCoefficient;     // 40E
};
static_assert(offsetof(PngReader, transformations) == 0x154 && offsetof(PngReader, colorType) == 0x256, "png_struct layout");
static_assert(offsetof(PngReader, redCoefficient) == 0x40A && offsetof(PngReader, blueCoefficient) == 0x40E, "png_struct layout");
}  // namespace

extern "C" void png_warning_a16f0(void* png, const char* message);  // 1411a16f0: png_warning

extern "C" void sub_1411a0f70(PngReader* png, int errorAction, int red, int green) {
    if (!png)
        return;
    if (errorAction == kErrorNone)
        png->transformations |= kRgbToGray;
    else if (errorAction == kErrorWarn)
        png->transformations |= kRgbToGrayWarn;
    else if (errorAction == kErrorError)
        png->transformations |= kRgbToGrayError;
    if (png->colorType == kColorTypePalette)
        png->transformations |= kExpand;

    unsigned redCoefficient = kDefaultRed;
    unsigned greenCoefficient = kDefaultGreen;
    if (red >= 0 && green >= 0) {
        if (red + green < kOne) {
            redCoefficient = ((unsigned)red << 15) / kOne;
            greenCoefficient = ((unsigned)green << 15) / kOne;
        } else {
            png_warning_a16f0(png, "ignoring out of range rgb_to_gray coefficients");
        }
    }
    png->redCoefficient = (unsigned short)redCoefficient;
    png->greenCoefficient = (unsigned short)greenCoefficient;
    png->blueCoefficient = (unsigned short)(0x8000 - greenCoefficient - redCoefficient);
}
