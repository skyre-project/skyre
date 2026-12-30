// name: GStringBuffer::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.913, 1 matched callees agree; declared void GStringBuffer::operator=(GString const &))
// Copies the masked-length blob referenced by *a2 into *a1 (sub_140cff340 sizes the target, then memcpy tail-call).
#include "types/GString.h"

namespace {
// Struct_140cfd660_xFFFFFFFFFFFFFFFCULL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cfd660_xFFFFFFFFFFFFFFFCULL {
    unsigned char _pad_0[0xC];
    unsigned char chars[0x8];  // 0C  src: GUESS (medium)
};
}
extern "C" void GStringBuffer_Resize(unsigned long long* self, unsigned long long n);  // 140cff340
extern "C" void* crt_memcpy(void* dst, const void* src, unsigned long long n);  // 1415a97ec

extern "C" void* sub_140cfd660(void** dst /* src: GUESS (medium) */, GString* handle /* src: GUESS (medium) */) {
    // Low 2 bits of the handle are tag bits; the blob header is at the untagged address.
    GStringBuffer_Resize((unsigned long long*)dst,
                         *(unsigned long long*)(handle->_dataDesc.unk00 & 0xFFFFFFFFFFFFFFFCULL) & 0x7FFFFFFFFFFFFFFFULL);
    return crt_memcpy(*dst,
                      (const void*)&((Struct_140cfd660_xFFFFFFFFFFFFFFFCULL*)(handle->_dataDesc.unk00 & 0xFFFFFFFFFFFFFFFCULL))->chars[0],
                      *(unsigned long long*)(handle->_dataDesc.unk00 & 0xFFFFFFFFFFFFFFFCULL) & 0x7FFFFFFFFFFFFFFFULL);
}
