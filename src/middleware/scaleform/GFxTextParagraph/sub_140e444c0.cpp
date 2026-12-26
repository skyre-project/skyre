// name: GFxTextParagraph::Remove  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.827, 1 matched callees agree; declared void GFxTextParagraph::Remove(unsigned __int64,unsigned __int64))
// sub_140e444c0: erase len 16-bit elements at start (len == -1 means to end), then notify and bump counter at +0x44.
#include "types/StyledTextBuffer.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

extern "C" void IntervalMap_EraseRange(long long* self, long long start, unsigned long long len);  // 140e44730
extern "C" void GFxTextParagraph_SetTermNullFormat(void* self);  // 140e45d40
extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2

extern "C" void sub_140e444c0(StyledTextBuffer* self /* src: GUESS (high) */, unsigned long long start /* src: GUESS (high) */, unsigned long long len /* src: GUESS (high) */) {
    unsigned long long count = len;  // src: GUESS (medium) erase count, reused as offset
    if (len == 0xFFFFFFFFFFFFFFFFULL || (count = len - start, len != start)) {
        unsigned long long size = self->length;  // src: GUESS (medium) element count
        if (start < size) {
            if (count + start < size) {
                short* elems = (short*)self->unk00;  // src: GUESS (medium) 16-bit element buffer
                crt_memmove(elems + start, elems + (count + start), 2 * (size - count - start));
                self->length -= count;
            } else {
                self->length = start;
            }
        }
        // style map (IntervalMap at +0x20) is updated for the same range
        IntervalMap_EraseRange((long long*)self->formatRanges, start, count);
        GFxTextParagraph_SetTermNullFormat(self);
        ++self->modificationCount;  // change counter
    }
}
