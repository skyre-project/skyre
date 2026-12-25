// name: GStringBuffer::AppendString  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.731, 1 matched callees agree; declared void GStringBuffer::AppendString(wchar_t const *,__int64))
// sub_140cfdfa0: if (a2) { n = sub_140d05ac0(a2,a3); off = a1[1]; sub_140cff340(a1, off+n); sub_140d05150(a1[0]+off, a2, a3); }
#include "types/GStringBuffer.h"
extern "C" unsigned long long BSScaleform_GetUTF8Length(void* a, unsigned long long b);  // 140d05ac0
extern "C" void Scaleform_UTF8Util_EncodeString(char* dst, void* src, unsigned long long n);  // 140d05150
extern "C" void GStringBuffer_Resize(GStringBuffer* self, unsigned long long n);  // 140cff340

extern "C" void sub_140cfdfa0(GStringBuffer* self /* src: GUESS (medium) */, void* src /* src: GUESS (medium) */, unsigned long long count /* src: GUESS (medium) */) {
    if (src) {
        unsigned long long len = BSScaleform_GetUTF8Length(src, count);  // src: GUESS (medium)
        unsigned long long off = self->Size;  // src: GUESS (medium)
        GStringBuffer_Resize(self, off + len);
        Scaleform_UTF8Util_EncodeString((char*)(off + (unsigned long long)self->pData), src, count);
    }
}
