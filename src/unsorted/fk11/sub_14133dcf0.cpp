// name: GetImageFormatName  // src: GUESS (confidence: medium) (switch maps enum 1..4 to jpeg/png/tiff/webp strings, default empty)
// sub_14133dcf0: maps image format enum (1..4) to format name string
#include <stdint.h>
#include "skd_ints.h"

extern "C" const char* sub_14133dcf0(s64 format) {
    switch (format) {
    case 1:
        return "jpeg";
    case 2:
        return "png";
    case 3:
        return "tiff";
    case 4:
        return "webp";
    default:
        return "";
    }
}
