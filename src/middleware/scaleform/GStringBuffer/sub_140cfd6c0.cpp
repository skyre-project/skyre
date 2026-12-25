// name: GStringBuffer::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.617, 1 matched callees agree; declared void GStringBuffer::operator=(char const *))
// Copies a C string (or the default string DAT_141b58020 when srcStr is null) into *dest via memcpy.
#include "global_names.h"  // global names
extern "C" char DAT_141b58020[];
extern "C" void GStringBuffer_Resize(unsigned long long* self, unsigned long long n);  // 140cff340
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec

extern "C" void* sub_140cfd6c0(void** dest /* src: GUESS (medium) */, const char* srcStr /* src: GUESS (medium) */) {
    const char* src = str_Empty_19;  // src: GUESS (medium)
    unsigned long long len = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium) // starts at -1 so the pre-increment loop yields strlen
    if (srcStr)
        src = srcStr;
    do {
        ++len;
    } while (src[len]);
    GStringBuffer_Resize((unsigned long long*)dest, len);
    return crt_memcpy(*dest, src, len);
}
