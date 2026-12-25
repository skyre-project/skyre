// name: std::wstring::assign_140ea5710  // src: GUESS (confidence: medium) (sets the text to a copy of a zero-ended wide text)
// sub_140ea5710: wstring::assign(const wchar_t*) -- copy a wide C-string into the SSO/heap string at a1 (size +0x10, cap +0x18).
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ea5710_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ea5710_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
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

extern "C" char* sub_140ea5710(Struct_140ea5710_a1* a1, unsigned short* Src) {
    a1->unk18 = 7;
    a1->unk10 = 0;
    *(unsigned short*)a1 = 0;
    unsigned long long n = 0xFFFFFFFFFFFFFFFFULL;
    do
        ++n;
    while (Src[n]);
    _ReadWriteBarrier();
    unsigned long long cap = a1->unk18;
    if (n <= cap) {
        char* v6 = (char*)a1;
        if (cap >= 8)
            v6 = (char*)a1->unk00;
        a1->unk10 = n;
        unsigned long long bytes = 2 * n;
        crt_memmove(v6, Src, bytes);
        *(unsigned short*)(v6 + bytes) = 0;
        return (char*)a1;
    }
    unsigned long long v8 = 0x7FFFFFFFFFFFFFFEULL;
    if (n > 0x7FFFFFFFFFFFFFFEULL)
        std_Xlength_error_a5b80();
    if ((n | 7) <= 0x7FFFFFFFFFFFFFFEULL) {
        unsigned long long h = cap >> 1;
        if (cap <= 0x7FFFFFFFFFFFFFFEULL - h) {
            v8 = n | 7;
            if ((n | 7) < h + cap)
                v8 = h + cap;
        }
    }
    unsigned long long sz = 2 * v8 + 2;
    char* buf;
    if (g_scePad_Shutdown_ptr)
        buf = (char*)((void* (*)(unsigned long long))g_scePad_Shutdown_ptr)(sz);
    else
        buf = (char*)malloc(sz);
    a1->unk10 = n;
    a1->unk18 = v8;
    unsigned long long bytes = 2 * n;
    char* nb = buf;
    crt_memcpy(nb, Src, bytes);
    *(unsigned short*)(nb + bytes) = 0;
    if (cap >= 8 && a1->unk00) {
        if (g_scePad_Shutdown_data)
            ((void (*)(void*))g_scePad_Shutdown_data)(a1->unk00);
        else
            free(a1->unk00);
    }
    a1->unk00 = nb;
    return (char*)a1;
}
