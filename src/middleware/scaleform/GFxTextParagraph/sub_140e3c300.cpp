// name: GFxTextParagraph::AppendPlainText  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.714, 2 matched callees agree; declared void GFxTextParagraph::AppendPlainText(GFxTextAllocator *,wchar_t const *,unsigned __int64))
// sub_140e3c300: guarded wide-string range insert (length scan, pos adjust, two helper calls, memcpy of n WORDs)
#include "types/GFxTextAllocator.h"
#include "types/GFxTextParagraph.h"
#include <string.h>

extern "C" long long GFxTextParagraph_TextBuffer_CreatePosition(long long* a, long long ctx, long long idx, long long n);  // 140e3df90
extern "C" void GRangeDataArray_GPtr_GArrayLH_GRangeData_2_GArrayDefaultPolicy_ExpandRange(char* self, long long pos, long long delta);  // 140e3e690

// Wide-string insert: `self` is the string object (data ptr at +0, length at +8, helper sub-object at +0x20, counter at +0x44).
extern "C" void sub_140e3c300(GFxTextParagraph* self /* src: GUESS (medium) */, GFxTextAllocator* ctx /* src: GUESS (low) */, unsigned short* srcChars /* src: GUESS (medium) */, unsigned long long count /* src: GUESS (medium) */) {
    if (!count)
        return;
    unsigned long long n = count;  // src: GUESS (medium) (character count, scanned if ~0)
    if (n == 0xFFFFFFFFFFFFFFFFull) {
        n = 0;
        if (*srcChars) {
            do
                ++n;
            while (srcChars[n]);
        }
    }
    unsigned long long len = self->Text_Size;  // src: GUESS (medium) (current length)
    if (len) {
        unsigned long long last = len - 1;  // src: GUESS (medium) (index of last char)
        unsigned short* buf = (unsigned short*)self->Text;  // src: GUESS (medium) (character buffer)
        // Drop a trailing terminator so the insert lands before it.
        if (buf && last < len && !buf[last])
            --len;
    }
    if (n) {
        void* dst = (void*)GFxTextParagraph_TextBuffer_CreatePosition((long long*)self, (long long)ctx, len, n);  // src: GUESS (medium) (reserved write target)
        GRangeDataArray_GPtr_GArrayLH_GRangeData_2_GArrayDefaultPolicy_ExpandRange((char*)&self->FormatInfo, len, n);
        ++self->ModCounter;
        if (dst) {
            memcpy(dst, srcChars, 2 * n);
            ++self->ModCounter;
        }
    }
}
