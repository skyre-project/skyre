// name: FormatUtcTime  // src: GUESS (confidence: high) (_gmtime64_s and strftime with an ISO 8601 pattern)
// Writes a time as an ISO 8601 text in UTC, ending in "Z" or "+0000"; returns the text's length.
#include <time.h>

#pragma strict_gs_check(on)

extern "C" size_t sub_141476c50(__time64_t time, char* text, size_t room, bool zuluSuffix) {
    tm utc = {};
    _gmtime64_s(&utc, &time);
    return strftime(text, room, zuluSuffix ? "%Y-%m-%dT%H:%M:%S.000Z" : "%Y-%m-%dT%H:%M:%S.000+0000", &utc);
}
