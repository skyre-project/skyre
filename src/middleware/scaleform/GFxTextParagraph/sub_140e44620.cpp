// name: GFxTextParagraph::TextBuffer::Remove  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.862; declared void GFxTextParagraph::TextBuffer::Remove(unsigned __int64,unsigned __int64))
// sub_140e44620: erase a3 u16 elements at index a2 from a {u16* data; u64 size} array (memmove tail down)
#include "skd_ints.h"
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2

namespace {
struct U16Arr {
    unsigned short* data;
    unsigned long long size;
};

}  // namespace
extern "C" void sub_140e44620(U16Arr* arr /* src: GUESS (high) */,
                              u64 index /* src: GUESS (high) */,
                              u64 count /* src: GUESS (high) */) {
    s64 oldSize = arr->size;  // src: GUESS (high)
    if (index >= oldSize) {
        // index is past the end: only the size shrinks, no data moves
        arr->size = oldSize - count;
        return;
    }
    if (index + count < oldSize) {
        unsigned short* data = arr->data;  // src: GUESS (high)
        // memmove the tail down over the erased range
        crt_memmove(data + index, data + (index + count), 2 * (oldSize - index - count));
        arr->size -= count;
    } else {
        // erase runs to the end of the array
        arr->size = index;
    }
}
