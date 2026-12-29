// name: GetReportReasonString  // src: GUESS (confidence: medium) (switch maps report reason enum 1..12 to REASON_* string constants, default "null")
// Maps report reason enum values (1..12) to their string names.
#include <stdint.h>
#include "skd_ints.h"

extern "C" const char* sub_1413d29c0(s64 reasonCode /* src: GUESS (high) */) {
    switch (reasonCode) {
    case 1:
        return "REASON_INVALID";
    case 2:
        return "REASON_PROFANE";
    case 3:
        return "REASON_HATESPEECH";
    case 4:
        return "REASON_STOLENCOPYRIGHT";
    case 5:
        return "REASON_CHILDABUSE";
    case 6:
        return "REASON_TERRORISM";
    case 7:
        return "REASON_SELFHARM";
    case 8:
        return "REASON_DOXING";
    case 9:
        return "REASON_NUDITY";
    case 10:
        return "REASON_MISLEADING";
    case 11:
        return "REASON_IMMINENTHARM";
    case 12:
        return "REASON_OTHERHARMFUL";
    default:
        return "(null)";
    }
}
