// name: GFxTextParagraph::TextBuffer::AppendTrailingNull  // src: SCALEFORM_SDK (identical code 1.000, 1 matched callees agree; declared void GFxTextParagraph::TextBuffer::AppendTrailingNull(GFxTextAllocator *))
// sub_140e3cc80: append a zero WORD to a growable WORD buffer (grow via sub_140e3df90 when full).
#include "skd_ints.h"
#include "types/GFxTextParagraph__TextBuffer.h"
extern "C" long long GFxTextParagraph_TextBuffer_CreatePosition(GFxTextParagraph__TextBuffer* a, long long ctx, long long idx, long long n);  // 140e3df90

extern "C" unsigned short* sub_140e3cc80(GFxTextParagraph__TextBuffer* buf /* src: GUESS (medium) */, s64 pallocator /* name src: FO4_PDB */) {
    // buf[0] = data pointer, buf[1] = count, buf[2] = capacity
    s64 index /* src: GUESS (medium) */ = (unsigned long long)buf->Size;
    unsigned short* slot /* src: GUESS (medium) */;
    if (index && index < (unsigned long long)buf->Allocated) {
        slot = (unsigned short*)buf->pText;
        slot[index] = 0;
        ++*(long long*)&buf->Size;
    } else {
        // buffer full or empty: grow, then write the zero word into the new slot
        slot = (unsigned short*)GFxTextParagraph_TextBuffer_CreatePosition(buf, pallocator, index, 1);  // src: GUESS (low)
        if (slot)
            *slot = 0;
    }
    return slot;  // src: GUESS (low)
}
