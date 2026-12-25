// name: GFxTextParagraph::RemoveTermNull  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.659; declared void GFxTextParagraph::RemoveTermNull(void))
// sub_140e44b00 -- string buffer: if the last stored char is NUL, trim via sub_140e44730 and drop the terminator from the length
#include "types/IntervalRangeArray.h"

namespace {
// Struct_140e44b00_str: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e44b00_str {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140e44b00_str) == 0x10, "Struct_140e44b00_str layout");
}
extern "C" void IntervalMap_EraseRange(long long* self /* src: GUESS (low) */, long long start /* src: GUESS (low) */, unsigned long long len /* src: GUESS (low) */);  // 140e44730
extern "C" void sub_140e44b00(IntervalRangeArray* str /* src: GUESS (medium) */) {
    unsigned long long length = (long long)str->count;  // src: GUESS (medium)
    if (length != 0) {
        long long data = (long long)str->data;  // src: GUESS (medium)
        unsigned long long lastIndex = length - 1;  // src: GUESS (medium)
        short* lastChar = 0;  // src: GUESS (medium)
        short* tmp = 0;  // src: GUESS (low)
        if (data == 0 || (lastChar = &((short*)data)[lastIndex], length <= lastIndex)) lastChar = tmp;
        if (*lastChar == 0) {
            // Trailing NUL stored: trim it from the length
            if (length != 0) {
                if (data != 0 && lastIndex < length) tmp = &((short*)data)[lastIndex];
                if (*tmp == 0) length = lastIndex;
            }
            IntervalMap_EraseRange((long long*)str + 4, length, 1);
            long long len = str->count;  // src: GUESS (medium)
            if (len != 0 && *(short*)((long long)str->data + -2 + len * 2) == 0) str->count = len - 1;
        }
    }
}
