// name: GetSourceTypeName  // src: GUESS (confidence: medium) (switch maps enum values 1..5 to SOURCE_* string literals, default "null")
// sub_1413d2a80: returns string name for source enum value (1..5)
#include <stdint.h>
#include "skd_ints.h"

extern "C" const char* sub_1413d2a80(s64 sourceCode /* src: GUESS (high) */) {
    switch (sourceCode) {
    case 1: return "SOURCE_INVALID";
    case 2: return "SOURCE_NAME";
    case 3: return "SOURCE_IMAGE";
    case 4: return "SOURCE_DESCRIPTION";
    case 5: return "SOURCE_CONTENTS";
    default: return "(null)";
    }
}
