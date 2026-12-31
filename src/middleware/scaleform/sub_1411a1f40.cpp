// name: png_get_pCAL  // src: GUESS (confidence: high) (libpng: tests the valid flag 0x400 and returns the seven values of the pCAL chunk)
// The calibration of the pixel values, from the PNG file's pCAL chunk. Returns the chunk's flag, or 0 if it was not there.
#include "types/png_info.h"

namespace {
constexpr unsigned kInfoPcal = 0x400;
}  // namespace

extern "C" unsigned sub_1411a1f40(const void* png, const png_info* info, char** purpose, int* x0, int* x1, int* type, int* paramCount,
                                  char** units, char*** parameters) {
    if (!png || !info || !(info->valid & kInfoPcal))
        return 0;
    if (!purpose || !x0 || !x1 || !type || !paramCount || !units || !parameters)
        return 0;
    *purpose = info->pcal_purpose;
    *x0 = info->pcal_X0;
    *x1 = info->pcal_X1;
    *type = info->pcal_type;
    *paramCount = info->pcal_nparams;
    *units = info->pcal_units;
    *parameters = info->pcal_params;
    return kInfoPcal;
}
