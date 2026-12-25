// name: GFxTextParagraph::TextBuffer::SetString  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.680; declared void GFxTextParagraph::TextBuffer::SetString(GFxTextAllocator *,char const *,unsigned __int64))
// sub_140e45be0: ensure buffer capacity for a (strlen'd) string, copy it in via sub_140d04c20, set length.
#include "types/GFxTextParagraph__TextBuffer.h"
#include "types/GFxTextAllocator.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" long long Utf8Length(const unsigned char* s, long long maxBytes);  // 140d05b60
extern "C" void GUTF8Util_DecodeString(void* d, const char* s, unsigned long long n);  // 140d04c20
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140e45be0(GFxTextParagraph__TextBuffer* dstString /* src: GUESS (medium) */, GFxTextAllocator* self /* src: GUESS (medium) */, char* srcChars /* src: GUESS (medium) */, unsigned long long len /* src: GUESS (medium) */) {
    unsigned long long charCount = len;  // src: GUESS (medium)
    if (len == 0xFFFFFFFFFFFFFFFFULL) {
        // len == -1 means "measure the NUL-terminated string"
        unsigned long long strLen = 0xFFFFFFFFFFFFFFFFULL;  // src: GUESS (medium)
        do {
            ++strLen;
        } while (srcChars[strLen]);
        charCount = Utf8Length((const unsigned char*)srcChars, strLen);
    }
    if ((unsigned long long)dstString->Allocated < charCount) {
        long long newBuf;  // src: GUESS (medium)
        if (dstString->pText)
            newBuf = (long long)GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, (void*)((long long)dstString->pText), 2 * charCount);
        else
            newBuf = (long long)self->pHeap->vtbl->Alloc_A(self->pHeap, 2 * charCount, 0);
        *(long long*)&dstString->pText = newBuf;
        dstString->Allocated = charCount;
    }
    if (charCount)
        GUTF8Util_DecodeString(dstString->pText, srcChars, charCount);
    dstString->Size = (long long)charCount;
}
