// name: BSPlatform::ContentId::GetKind  // src: GUESS (confidence: low) (compares the start of a text with three prefixes)
// Which of the three known prefixes the text begins with; -1 if none.
#include <string.h>
#include "global_names.h"

constexpr int kPrefixCount = 3;
extern "C" const char* DAT_1420d4df0[kPrefixCount];

extern "C" int sub_14125bbe0(const char* text) {
    if (!text)
        return -1;
    for (int i = 0; i < kPrefixCount; ++i) {
        const char* prefix = g_ContentKindPrefixes[i];
        if (strncmp(text, prefix, strlen(prefix)) == 0)
            return i;
    }
    return -1;
}
