// name: hkSubString::operator==  // src: FO4_PDB (matching code, , exact hash; LE_MAP agrees)
// sub_140abb490: whether a piece of text is the same as a zero-terminated string, all of it and nothing more.
#include "types/hkSubString.h"

extern "C" bool* sub_140abb490(const hkSubString* self /* src: GUESS (high) */, bool* result /* src: GUESS (high) */, const char* other /* src: GUESS (high) */) {
    const char* c = self->start;
    for (; c < self->end && *other; ++c, ++other) {
        if (*c != *other) {
            *result = false;
            return result;
        }
    }
    *result = c == self->end && !*other;
    return result;
}
