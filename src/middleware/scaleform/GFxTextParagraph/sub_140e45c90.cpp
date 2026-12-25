// name: GFxTextParagraph::TextBuffer::SetString  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.832; declared void GFxTextParagraph::TextBuffer::SetString(GFxTextAllocator *,wchar_t const *,unsigned __int64))
// sub_140e45c90: wide-string buffer ensure-capacity + copy (wcslen when count==-1, realloc/alloc, memcpy)
#include "types/GFxTextParagraph__TextBuffer.h"
#include "types/GFxTextAllocator.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void* sub_140e45c90(
    GFxTextParagraph__TextBuffer* wstr /* src: GUESS (medium) */,
    GFxTextAllocator* ownerObj /* src: GUESS (low) */,
    unsigned short* srcChars /* src: GUESS (medium) */,
    unsigned long long count /* src: GUESS (medium) */) {
    unsigned long long len = count;  // src: GUESS (medium) -- character count, computed below when count == -1
    void* buffer = ownerObj;  // src: GUESS (medium) -- return value; defaults to the source pointer
    if (count == 0xFFFFFFFFFFFFFFFFULL) {
        // -1 means "measure the NUL-terminated wide string"
        len = 0;
        if (srcChars[0]) {
            do {
                ++len;
            } while (srcChars[len]);
        }
    }
    if ((unsigned long long)wstr->Allocated < len) {
        // grow: reallocate if a buffer exists, otherwise allocate from the owner's allocator
        if (wstr->pText) {
            buffer = GMemory_pGlobalHeap->vtbl->Realloc(GMemory_pGlobalHeap, wstr->pText, 2 * len);
        } else {
            GMemoryHeap* allocator = ownerObj->pHeap;  // src: GUESS (medium)
            buffer = allocator->vtbl->Alloc_A(allocator, 2 * len, 0);
        }
        wstr->pText = buffer;
        wstr->Allocated = len;
    }
    if (len) {
        buffer = crt_memcpy(wstr->pText, srcChars, 2 * len);  // src: GUESS (low)
    }
    wstr->Size = len;
    return buffer;  // src: GUESS (low)
}
