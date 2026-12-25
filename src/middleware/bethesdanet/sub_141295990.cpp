// name: BSPlatform::IsSourceVersion2  // src: GUESS (confidence: low) (the text's first part is "V2" and there are at least seven parts)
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
