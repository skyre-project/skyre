// name: GetMediaClassificationString  // src: GUESS (confidence: medium) (switch maps enum values 1-4 to CLASSIFICATION_* strings, with a default fallback)
#include "skd_ints.h"
// Converts a media classification enum value (1..4) to its string name.
extern "C" const char* sub_1413d2900(s64 classCode /* src: GUESS (high) */) {
    switch (classCode) {
    case 1:
        return "CLASSIFICATION_SCREENSHOT_IMAGE";
    case 2:
        return "CLASSIFICATION_PREVIEW_IMAGE";
    case 3:
        return "CLASSIFICATION_COVER_IMAGE";
    case 4:
        return "CLASSIFICATION_VIDEO";
    default:
        return "CLASSIFICATION_INVALID";
    }
}
