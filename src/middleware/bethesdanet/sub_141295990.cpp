// name: BSPlatform::IsSourceVersion2  // src: GUESS (confidence: medium) (splits the text at each bar; true for at least seven parts with V2 first; checked before a download)
// Whether a content's source text has the second version's form: "V2|...", in at least seven parts.
#include <string.h>
#include "bs_string_list.h"

extern "C" char DAT_141ad3e34[];  // "|"
constexpr unsigned kPartCount = 7;

extern "C" bool sub_141295990(const char* source) {
    LocalStringList parts;
    SplitStringIntoArray(source, DAT_141ad3e34, &parts, true);
    return parts.size >= kPartCount && strcmp(TextOf(parts.data[0].text), "V2") == 0;
}
