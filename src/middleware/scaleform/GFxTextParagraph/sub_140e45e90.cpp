// name: GFxTextParagraph::SetText  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.793; declared void GFxTextParagraph::SetText(GFxTextAllocator *,wchar_t const *,unsigned __int64))
// sub_140e45e90: wide-string assign (length scan, grow via allocator vtable, memcpy, bump counter at +0x44)
#include "types/GFxTextParagraph.h"
#include "types/GFxTextAllocator.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void* crt_memcpy(void*, const void*, unsigned __int64);  // 1415a97ec
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140e45e90(GFxTextParagraph* str /* src: GUESS (medium) */, GFxTextAllocator* owner /* src: GUESS (low) */, unsigned short* src /* src: GUESS (medium) */, unsigned __int64 srcLen /* src: GUESS (medium) */) {
    unsigned __int64 len = srcLen;  // src: GUESS (medium)
    unsigned __int64 scanIdx;  // src: GUESS (medium)
    // srcLen of -1 means the source length is unknown, so it is derived from the data
    if (srcLen != 0xFFFFFFFFFFFFFFFFULL) {
        scanIdx = srcLen - 1;
        if ((__int64)scanIdx >= 0) {
            // scan backwards for the last non-NUL wide char
            while (src[scanIdx]) {
                if ((--scanIdx & 0x8000000000000000ULL) != 0)
                    goto L7;
            }
            len = scanIdx;
        }
    }
L7:
    if (len == 0xFFFFFFFFFFFFFFFFULL) {
        // no known length: count up to the NUL terminator
        len = 0;
        if (src[0]) {
            do
                ++len;
            while (src[len]);
        }
    }
    // grow the buffer when the current capacity (+0x10) is too small
    if (str->Text_Allocated < len) {
        void* newBuf;  // src: GUESS (medium)
        // reuse the existing buffer's allocator if one is set, otherwise use the owner's
        if (str->Text)
            newBuf = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, str->Text, 2 * len);
        else
            newBuf = owner->pHeap->vtbl->Alloc_A(owner->pHeap, 2 * len, 0);
        str->Text = newBuf;
        str->Text_Allocated = len;
    }
    if (len)
        crt_memcpy(str->Text, src, 2 * len);
    str->Text_Size = len;
    ++str->ModCounter;
}
