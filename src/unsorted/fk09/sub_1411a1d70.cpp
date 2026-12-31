// name: TryGetFloatValue  // src: GUESS (confidence: low) (checks a flag bit on a2, reads float at +0x2C into double output, returns success flag)
// sub_1411a1d70: reads a float at +0x2C from a2 into *a3 as a double if a1, a2, a3 are non-null and bit 0 of a2[8] is set.
#include "types/png_info.h"
#include "types/png_struct.h"
extern "C" int sub_1411a1d70(png_struct* png /* src: GUESS (medium) */, const png_info* pngInfoStruct, double* out /* src: GUESS (medium) */) {
    if (png && pngInfoStruct && ((const char)(*(uint8_t*)&pngInfoStruct->valid) & 1) && out) {
        *out = pngInfoStruct->gamma;
        return 1;
    }
    return 0;
}
