// name: GetPlatformName  // src: GUESS (confidence: medium) (switch maps platform enum 1..11 to uppercase platform strings, default "null")
// sub_1413d2850: returns uppercase platform string name for platform enum ID (1..11)
#include <stdint.h>
#include "skd_ints.h"

extern "C" const char* sub_1413d2850(u64 platform) {
    switch (platform) {
    case 1:
        return "NINTENDOSWITCH";
    case 2:
        return "WINDOWS";
    case 3:
        return "PLAYSTATION4";
    case 4:
        return "PLAYSTATION5";
    case 5:
        return "XBOXONE";
    case 6:
        return "XBOXSERIESX";
    case 7:
        return "MAC";
    case 8:
        return "NINTENDOSWITCH2";
    case 9:
        return "ANDROID";
    case 10:
        return "IOS";
    case 11:
        return "ALL";
    default:
        return "(null)";
    }
}
