// BSStringPool: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSStringPool.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSStringPool.cpp.
#include "types/BSStringPool.h"
#include "mem_tag_smart_ptr_rwlock.h"
#include "skd_ints.h"
// Opaque_140eb28a0_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eb28a0_src;
namespace {
// Struct_140eb28a0_buf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb28a0_buf {
    unsigned char _pad_0[0x8];
    int flagsAndRefCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned char stringChars[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb28a0_buf) == 0x20, "Struct_140eb28a0_buf layout");
}
extern "C" void crt_memcpy_s_0c240(void*, unsigned long long, const void*, unsigned long long);

// sub_140eb28a0  name: BSStringPool::CreateEntry  // src: GUESS (confidence: medium) (allocates 0x18-byte header plus string bytes, copies them in, packs flags into +8, called from BSFix)
// sub_140eb28a0 -- allocate a string/buffer object (header 0x18 + n bytes), fill with memcpy_s, pack flags into +8, store in *out
// static
void BSStringPool::CreateEntry_140eb28a0(s64* out /* src: GUESS (medium) */, void* src__p, int a /* src: GUESS (low) */, unsigned b /* src: GUESS (low) */, unsigned len /* src: GUESS (medium) */, unsigned char f /* src: GUESS (low) */) {
    SKD_FN(140eb28a0);
    Opaque_140eb28a0_src* src /* src: GUESS (medium) */ = (Opaque_140eb28a0_src*)src__p;
    unsigned sz = len + 0x18;  // src: GUESS (medium) -- total allocation size
    Struct_140eb28a0_buf* buf = (Struct_140eb28a0_buf*)MMAlloc(sz);  // src: GUESS (medium) -- object with 0x18-byte header
    buf->unk10 = b;
    crt_memcpy_s_0c240(&buf->stringChars, len, src, len);
    buf->flagsAndRefCount = ((a * 2 | f) << 15) | 1;
    *out = (long long)buf;
}
