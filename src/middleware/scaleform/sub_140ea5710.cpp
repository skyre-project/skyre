// name: std::wstring::assign_140ea5710  // src: GUESS (confidence: medium) (sets the text to a copy of a zero-ended wide text)
// sub_140ea5710: wstring::assign(const wchar_t*) -- copy a wide C-string into the SSO/heap string at a1 (size +0x10, cap +0x18).
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ea5710_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ea5710_a1 {
    void* bufferStart;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned long long length;           // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ea5710_a1) == 0x20, "Struct_140ea5710_a1 layout");
}
extern "C" void* crt_memcpy(void*, const void*, unsigned long long);  // 1415a97ec
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2
extern "C" void std_Xlength_error_a5b80();  // 140ea5b80
extern "C" void* DAT_143280d98;
extern "C" void* DAT_143280d90;
extern "C" __declspec(dllimport) void* malloc(unsigned long long);
extern "C" __declspec(dllimport) void free(void*);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140ea5710(Struct_140ea5710_a1* target /* src: GUESS (medium) */, unsigned short* Src) {
    target->capacity = 7;
    target->length = 0;
    *(unsigned short*)target = 0;
    unsigned long long n = 0xFFFFFFFFFFFFFFFFULL;
    do
        ++n;
    while (Src[n]);
    _ReadWriteBarrier();
    unsigned long long cap = target->capacity;
    if (n <= cap) {
        char* bufferStart = (char*)target;
        if (cap >= 8)
            bufferStart = (char*)target->bufferStart;
        target->length = n;
        unsigned long long bytes = 2 * n;
        crt_memmove(bufferStart, Src, bytes);
        *(unsigned short*)(bufferStart + bytes) = 0;
        return (char*)target;
    }
    unsigned long long newCapacity = 0x7FFFFFFFFFFFFFFEULL;
    if (n > 0x7FFFFFFFFFFFFFFEULL)
        std_Xlength_error_a5b80();
    if ((n | 7) <= 0x7FFFFFFFFFFFFFFEULL) {
        unsigned long long h = cap >> 1;
        if (cap <= 0x7FFFFFFFFFFFFFFEULL - h) {
            newCapacity = n | 7;
            if ((n | 7) < h + cap)
                newCapacity = h + cap;
        }
    }
    unsigned long long sz = 2 * newCapacity + 2;
    char* buf;
    if (g_scePad_Shutdown_ptr)
        buf = (char*)((void* (*)(unsigned long long))g_scePad_Shutdown_ptr)(sz);
    else
        buf = (char*)malloc(sz);
    target->length = n;
    target->capacity = newCapacity;
    unsigned long long bytes = 2 * n;
    char* nb = buf;
    crt_memcpy(nb, Src, bytes);
    *(unsigned short*)(nb + bytes) = 0;
    if (cap >= 8 && target->bufferStart) {
        if (g_scePad_Shutdown_data)
            ((void (*)(void*))g_scePad_Shutdown_data)(target->bufferStart);
        else
            free(target->bufferStart);
    }
    target->bufferStart = nb;
    return (char*)target;
}
