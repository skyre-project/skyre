// name: StringEqualsCStr  // src: GUESS (confidence: medium) (strlen of const char*, compares to size at +0x10, SSO-or-heap buffer select at +0x18, then memcmp eq)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "msvc_std.h"

extern "C" int crt_memcmp(const void* a, const void* b, unsigned long long n);  // 1415a9804

extern "C" bool sub_140141070(void* Buf1, const char* rhs /* src: GUESS (medium) */) {
    unsigned long long index = 0xFFFFFFFFFFFFFFFFull;
    do {
        ++index;
    } while (rhs[index]);
    msvc::String* p = (msvc::String*)Buf1;
    void* unk00 = Buf1;
    if (p->capacity >= 0x10u)
        unk00 = p->heapChars;
    unsigned long long unk10 = p->size;
    return unk10 == index && crt_memcmp(unk00, rhs, unk10) == 0;
}
