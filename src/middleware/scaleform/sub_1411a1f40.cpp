// name: png_get_pCAL  // src: GUESS (confidence: high) (libpng: tests the valid flag 0x400 and returns the seven values of the pCAL chunk)
// The calibration of the pixel values, from the PNG file's pCAL chunk. Returns the chunk's flag, or 0 if it was not there.
#include <stddef.h>

namespace {
constexpr unsigned kInfoPcal = 0x400;

struct PngInfo {
    char unk00[0x8];                    // 00
    unsigned valid;                     // 08  which chunks have been read
    char unk0C[0xAC];                   // 0C
    char* purpose;                      // B8
    int x0;                             // C0
    int x1;                             // C4
    char* units;                        // C8
    char** parameters;                  // D0
    unsigned char type;                 // D8
    unsigned char paramCount;           // D9
};
static_assert(offsetof(PngInfo, purpose) == 0xB8 && offsetof(PngInfo, paramCount) == 0xD9, "png_info layout");
}  // namespace

extern "C" unsigned sub_1411a1f40(const void* png, const PngInfo* info, char** purpose, int* x0, int* x1, int* type, int* paramCount,
                                  char** units, char*** parameters) {
    if (!png || !info || !(info->valid & kInfoPcal))
        return 0;
    if (!purpose || !x0 || !x1 || !type || !paramCount || !units || !parameters)
        return 0;
    *purpose = info->purpose;
    *x0 = info->x0;
    *x1 = info->x1;
    *type = info->type;
    *paramCount = info->paramCount;
    *units = info->units;
    *parameters = info->parameters;
    return kInfoPcal;
}
