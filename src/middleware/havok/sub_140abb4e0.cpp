// name: hkSubString::operator==  // src: HAVOK_SDK (declared in hkStringPtr.h's neighbourhood: hkSubString with m_start and m_end)
// Whether two parts of strings have the same text.
#include "types/hkSubString.h"

extern "C" bool* sub_140abb4e0(const hkSubString* self, bool* result, const hkSubString* other) {
    if (self->start == other->start) {
        *result = self->end == other->end;
        return result;
    }
    const int length = (int)(self->end - self->start);
    bool isEqual = length == (int)(other->end - other->start);
    for (int i = 0; isEqual && i < length; ++i) isEqual = self->start[i] == other->start[i];
    *result = isEqual;
    return result;
}
