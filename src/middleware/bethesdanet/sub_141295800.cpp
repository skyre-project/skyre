// name: BSPlatform::BSBNETFile::IsComplete  // src: GUESS (confidence: medium) (counts the parts of a description, between "|")
// Whether a file's description has all its parts, which are ten.
#include "bs_string_list.h"

constexpr unsigned kPartCount = 10;

extern "C" bool sub_141295800(const char* description) {
    if (!description)
        return false;
    LocalStringList parts;
    SplitStringIntoArray(description, "|", &parts, true);
    return parts.size >= kPartCount;
}
