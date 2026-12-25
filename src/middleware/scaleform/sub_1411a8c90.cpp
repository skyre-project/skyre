// name: png_handle_cHRM  // src: LIBPNG (the callees / constants / strings it shares with a function of a neighbour's object 0.222; declared png_handle_cHRM)
// Reads the chunk cHRM of a PNG file: which colours its white, red, green and blue are. The eight numbers are x and y, times 100000.
#include "gfx_png.h"

namespace {
struct InfoHead {  // png_info
    char unk00[8];                      // 00
    unsigned isPresent;                 // 08  the chunks that were read
};
constexpr unsigned kHasChromaticities = 0x4;
constexpr unsigned kHasSrgb = 0x800;

struct Point {
    unsigned x;                         // 00
    unsigned y;                         // 04
};
constexpr unsigned kOne = 100000;
}  // namespace

extern "C" void png_set_cHRM(png::Struct* png, InfoHead* info, double whiteX, double whiteY, double redX, double redY, double greenX,
                             double greenY, double blueX, double blueY);  // png_set_cHRM
extern "C" void png_set_cHRM_fixed(png::Struct* png, InfoHead* info, int whiteX, int whiteY, int redX, int redY, int greenX, int greenY, int blueX,
                                   int blueY);  // png_set_cHRM_fixed
extern "C" void* crt_acrt_iob_func(unsigned index);  // 1415a9912: __acrt_iob_func
extern "C" int fprintf_0f160(void* file, const char* format, ...);  // 14090f160: fprintf

static __forceinline unsigned ReadNumber(png::Struct* png) {
    unsigned char bytes[4];
    png::ReadWithChecksum(png, bytes, sizeof(bytes));
    return png::ReadUInt32(bytes);
}
static __forceinline Point ReadPoint(png::Struct* png) {
    Point point;
    point.x = ReadNumber(png);
    point.y = ReadNumber(png);
    return point;
}

static __forceinline double ToDouble(unsigned number) { return (float)(int)number / 100000.0f; }

static __forceinline bool IsValid(Point point) { return point.x + point.y <= kOne; }
static __forceinline bool IsNear(Point point, unsigned x, unsigned y) {
    constexpr unsigned kTolerance = 1000;
    return point.x - (x - kTolerance) <= 2 * kTolerance && point.y - (y - kTolerance) <= 2 * kTolerance;
}

static __forceinline void IgnoreChunk(png::Struct* png, const char* warning, unsigned bytesLeft) {
    png_warning_a16f0(png, warning);
    png_crc_finish(png, bytesLeft);
}

extern "C" void sub_1411a8c90(png::Struct* png, InfoHead* info, unsigned length) {
    constexpr unsigned kLength = 32;
    constexpr unsigned kMaxWhite = 80000;
    constexpr unsigned kStdErr = 2;
    if (!(png->mode & png::kHaveIHDR)) {
        png_error(png, "Missing IHDR before cHRM");
    } else if (png->mode & png::kHaveIDAT) {
        IgnoreChunk(png, "Invalid cHRM after IDAT", length);
        return;
    } else if (png->mode & png::kHavePLTE) {
        png_warning_a16f0(png, "Missing PLTE before cHRM");  // it should have come before the palette, but is taken anyway
    }
    if (info && (info->isPresent & (kHasChromaticities | kHasSrgb)) == kHasChromaticities) {
        IgnoreChunk(png, "Duplicate cHRM chunk", length);
        return;
    }
    if (length != kLength) {
        IgnoreChunk(png, "Incorrect cHRM chunk length", length);
        return;
    }

    const Point white = ReadPoint(png);
    if (white.x > kMaxWhite || white.y > kMaxWhite || !IsValid(white)) {
        IgnoreChunk(png, "Invalid cHRM white point", 24);
        return;
    }
    const Point red = ReadPoint(png);
    if (!IsValid(red)) {
        IgnoreChunk(png, "Invalid cHRM red point", 16);
        return;
    }
    const Point green = ReadPoint(png);
    if (!IsValid(green)) {
        IgnoreChunk(png, "Invalid cHRM green point", 8);
        return;
    }
    const Point blue = ReadPoint(png);
    if (!IsValid(blue)) {
        IgnoreChunk(png, "Invalid cHRM blue point", 0);
        return;
    }

    if (!info || !(info->isPresent & kHasSrgb)) {
        png_set_cHRM(png, info, ToDouble(white.x), ToDouble(white.y), ToDouble(red.x), ToDouble(red.y), ToDouble(green.x), ToDouble(green.y),
                     ToDouble(blue.x), ToDouble(blue.y));
        png_set_cHRM_fixed(png, info, (int)white.x, (int)white.y, (int)red.x, (int)red.y, (int)green.x, (int)green.y, (int)blue.x, (int)blue.y);
    } else if (!IsNear(white, 31270, 32900) || !IsNear(red, 64000, 33000) || !IsNear(green, 30000, 60000) || !IsNear(blue, 15000, 6000)) {
        png_warning_a16f0(png, "Ignoring incorrect cHRM value when sRGB is also present");
        fprintf_0f160(crt_acrt_iob_func(kStdErr), "wx=%f, wy=%f, rx=%f, ry=%f\n", ToDouble(white.x), ToDouble(white.y), ToDouble(red.x),
                      ToDouble(red.y));
        fprintf_0f160(crt_acrt_iob_func(kStdErr), "gx=%f, gy=%f, bx=%f, by=%f\n", ToDouble(green.x), ToDouble(green.y), ToDouble(blue.x),
                      ToDouble(blue.y));
    }
    png_crc_finish(png, 0);
}
