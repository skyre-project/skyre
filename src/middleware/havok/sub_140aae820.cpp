// name: hkStringBuf::replace  // src: GUESS (confidence: high) (replaces one character by another, the first one or all; the size includes the final zero)
// Puts another character in the place of the first one that matches, or of all. Returns whether there was one.
#include <stddef.h>

namespace {
struct StringBuf {  // hkStringBuf
    char* text;                         // 00
    int size;                           // 08  with the final zero
};
enum ReplaceType { kReplaceOne = 0,
                   kReplaceAll = 1 };
}  // namespace

extern "C" unsigned sub_140aae820(StringBuf* self, char wanted, char replacement, int type) {
    unsigned found = false;
    for (int i = 0; i < self->size - 1; ++i) {
        if (self->text[i] != wanted)
            continue;
        self->text[i] = replacement;
        found = true;
        if (type == kReplaceOne)
            break;
    }
    return found;
}
