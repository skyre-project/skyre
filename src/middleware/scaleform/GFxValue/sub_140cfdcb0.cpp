// name: GStringBuffer::AppendChar  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.879, 1 matched callees agree; declared void GStringBuffer::AppendChar(unsigned long))
// Append helper: fetch chunk into stack buffer, grow buffer, memcpy to end (sub_140cfdcb0).
#include "types/GStringBuffer.h"
#include "skd_ints.h"
#include <stddef.h>

namespace {
// Struct_140cfdcb0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cfdcb0_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140cfdcb0_a1) == 0x10, "Struct_140cfdcb0_a1 layout");
}
#pragma strict_gs_check(on)
extern "C" void* crt_memcpy(void*, const void*, size_t);  // 1415a97ec
extern "C" void GUTF8Util_EncodeChar(void*, size_t*, unsigned int);  // 140d05040
extern "C" void GStringBuffer_Resize(unsigned long long* self, unsigned long long n);  // 140cff340
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0

extern "C" void* sub_140cfdcb0(GStringBuffer* self, unsigned int ch) {
    s64 unk08 = (unsigned long long)self->Size;
    size_t Size = 0;
    unsigned char Src[8];
    GUTF8Util_EncodeChar(Src, &Size, ch);
    GStringBuffer_Resize((unsigned long long*)self, unk08 + Size);
    return crt_memcpy((char*)(int64_t)self->pData + unk08, Src, Size);
}
