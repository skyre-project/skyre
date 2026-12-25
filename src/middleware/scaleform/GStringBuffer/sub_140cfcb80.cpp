// name: GStringBuffer::GStringBuffer  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.793, 1 matched callees agree; declared GStringBuffer::GStringBuffer(wchar_t const *,GMemoryHeap *))
#include "types/GStringBuffer.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a273a8[];
extern "C" unsigned long long BSScaleform_GetUTF8Length(const char* s, unsigned long long n);  // 140d05ac0
extern "C" void GStringBuffer_Resize(GStringBuffer* self, unsigned long long n);  // 140cff340
extern "C" void Scaleform_UTF8Util_EncodeString(void* dst, const char* src, unsigned long long n);  // 140d05150

extern "C" GStringBuffer* sub_140cfcb80(GStringBuffer* strBuf /* src: GUESS (low) */, void* text /* src: GUESS (low) */, unsigned long long extra /* src: GUESS (low) */) {
    GStringBuffer* self = strBuf;
    // Initial capacity is 0x200; the string starts empty before the copy below.
    self->GrowSize = 0x200;
    self->pData = 0;
    self->Size = 0;
    self->BufferSize = 0;
    const char* str = str_Empty_15;  // src: GUESS (medium) (default empty string when text is null)
    if (text)
        str = (const char*)text;
    // Byte at offset 0x20 is cleared before the length is computed.
    strBuf->LengthIsSize = 0;
    *(unsigned long long*)&self->pHeap = extra;
    unsigned long long len = BSScaleform_GetUTF8Length(str, 0xFFFFFFFFFFFFFFFFULL);  // src: GUESS (medium) (string length, unbounded)
    GStringBuffer_Resize(self, len);
    Scaleform_UTF8Util_EncodeString(self->pData, str, 0xFFFFFFFFFFFFFFFFULL);
    return strBuf;  // src: GUESS (low)
}
