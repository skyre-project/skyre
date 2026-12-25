// name: DirectX_CalculateMipLevels2D  // src: GUESS (confidence: medium) (computes log2-style mip count from width/height, validates requested count, called by GenerateMipMap)
// sub_1410321a0: validates or computes 2D mipmap level count
#include <stdint.h>
#include "skd_ints.h"

extern "C" bool sub_1410321a0(uint64_t width, uint64_t height, u64* mipLevels) {
    uint64_t requested = *mipLevels;
    size_t count = 1;
    if (requested > 1) {
        while (height > 1 || width > 1) {
            ++count;
            height = (height > 1) ? (height >> 1) : height;
            width = (width > 1) ? (width >> 1) : width;
        }
        if (requested > count) {
            return false;
        }
    } else {
        if (requested == 0) {
            while (height > 1 || width > 1) {
                ++count;
                height = (height > 1) ? (height >> 1) : height;
                width = (width > 1) ? (width >> 1) : width;
            }
        }
        *mipLevels = count;
    }
    return true;
}
