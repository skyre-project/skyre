// name: GetNetRoleString  // src: GUESS (confidence: medium) (maps 1 to "client", 2 to "server", else "null"; a debug-name lookup for a role value)
// sub_1413d2940: returns "client" (1), "server" (2), or "(null)" for a 64-bit role value
#include <stdint.h>
#include "skd_ints.h"

extern "C" const char* sub_1413d2940(s64 roleCode /* src: GUESS (high) */) {
    switch (roleCode) {
    case 1:
        return "client";
    case 2:
        return "server";
    default:
        return "(null)";
    }
}
