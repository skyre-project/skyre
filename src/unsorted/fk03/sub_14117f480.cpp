// name: GetWideStringLength  // src: GUESS (confidence: medium) (returns cached u16 length, falls back to wcslen when sentinel 0xFFFF is set)
// sub_14117f480: returns wide string length (cached u16 at +8, or wcslen of ptr at +0 if 0xFFFF)
#include <stdint.h>
#include <string.h>

namespace {
struct WStrDesc {
    const wchar_t* data;
    uint16_t len;
};
}  // namespace

extern "C" size_t sub_14117f480(const WStrDesc* s) {
    uint16_t len = s->len;
    if (len == 0xFFFF)
        return wcslen(s->data);
    return len;
}
