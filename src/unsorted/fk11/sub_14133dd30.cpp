// name: GetFitModeString  // src: GUESS (confidence: medium) (switch maps enum 1..5 to "cover","contain","fill","inside","outside", else "")
#include "skd_ints.h"
// Maps background-size / fit enum value (1..5) to its CSS string name.
extern "C" const char* sub_14133dd30(s64 modeCode /* src: GUESS (high) */) {
    switch (modeCode) {
    case 1:
        return "cover";
    case 2:
        return "contain";
    case 3:
        return "fill";
    case 4:
        return "inside";
    case 5:
        return "outside";
    default:
        return "";
    }
}
