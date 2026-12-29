// name: Scaleform::StringBuffer::AppendString  // src: FO4_PDB (Scaleform::StringBuffer::AppendString, exact hash of the masked bytes, unique on both sides)
// sub_140cfdf30: append p3 bytes of p2 (p3==-1 => strlen) to a growable buffer owned by p1 (len at +8, data at +0).
#include "types/GStringBuffer.h"
#include "skd_ints.h"
// Opaque_140cfdf30_p2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cfdf30_p2;
extern "C" void GStringBuffer_Resize(void*, unsigned long long);  // 140cff340
extern "C" void* crt_memcpy(void*, const void*, unsigned long long);  // 1415a97ec
extern "C" void sub_140cfdf30(GStringBuffer* buffer /* src: GUESS (medium) */, Opaque_140cfdf30_p2* src /* src: GUESS (medium) */, u64 p3) {
    if (src != 0 && p3 != 0) {
        if (p3 == 0xffffffffffffffffull) {
            do {
                p3 = p3 + 1;
            } while (((const char*)src)[p3] != 0);
        }
        s64 l1 = buffer->Size;
        GStringBuffer_Resize(buffer, l1 + p3);
        crt_memcpy((void*)((long long)(int64_t)buffer->pData + l1), src, p3);
    }
}
