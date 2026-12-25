// name: GetWideStringLength  // src: GUESS (confidence: medium) (returns size minus one if the last wchar is null; a text-input caller suggests a string-length helpe)
// sub_140e40870: returns wide-char array length, minus 1 if the last element is null
#include <stdint.h>
#include <stddef.h>

namespace {
struct WCharArray {
    uint16_t* data;
    size_t size;

    __forceinline const uint16_t& At(size_t idx) const {
        if (data && idx < size)
            return data[idx];
        return *(const uint16_t*)0;
    }
};
}  // namespace

extern "C" size_t sub_140e40870(const WCharArray* self) {
    size_t len = self->size;
    if (len != 0) {
        if (self->At(len - 1) == 0)
            --len;
    }
    return len;
}
