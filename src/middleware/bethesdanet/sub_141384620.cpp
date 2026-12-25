// name: FixedWString::operator==  // src: GUESS (confidence: medium) (compares two wide texts of the fixed string class)
// Whether two wide texts are the same.
#include "bnet_containers.h"

struct FixedWString {
    bnet::Vector<wchar_t> heap;         // 00  empty while the text fits into the buffer
    size_t length;                      // 18
    wchar_t text[1];                    // 20
    __forceinline const wchar_t* Get() const { return heap.endOfBlock != heap.first ? heap.first : text; }
};
static_assert(offsetof(FixedWString, text) == 0x20, "FixedWString layout");
extern "C" int bnet_WideCompareN_Thunk(const wchar_t* a, const wchar_t* b, size_t count);  // 14128ede0: compares with the zero at the end

extern "C" bool sub_141384620(const FixedWString* self, const FixedWString* other) {
    if (self->length != other->length)
        return false;
    size_t length = other->length < self->length ? other->length : self->length;
    return bnet_WideCompareN_Thunk(self->Get(), other->Get(), length + 1) == 0;
}
