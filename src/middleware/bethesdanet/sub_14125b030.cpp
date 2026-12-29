// name: BSPlatform::ContentId::IsEmpty  // src: GUESS (confidence: medium) (checks if tagged string entry is empty/default (<=1) or type 2 with length <= 0x20)
// sub_14125b030: checks if tagged string entry is empty/default (<=1) or type 2 with length <= 0x20
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_141b58020[];

namespace {
struct TaggedStr {
    uint32_t type;
    uint32_t pad;
    const char* str;
};
}  // namespace

extern "C" bool sub_14125b030(const TaggedStr* rec /* src: GUESS (medium) */) {
    uint32_t type = rec->type;
    if (type <= 1)
        return true;

    const char* s = rec->str ? rec->str : str_Empty_19;
    size_t len = (size_t)-1;
    do {
        ++len;
    } while (s[len] != '\0');

    return len <= 0x20 && type == 2;
}
