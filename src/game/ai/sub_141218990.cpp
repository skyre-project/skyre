// name: MovementCorrection::operator=  // src: LE_MAP (matched by reading the code, confidence: high: copies a whole 0x88-byte correction and returns it; SetupTweenerForNextAnim passes arCorrection; LE map lists it)
#include <windows.h>
#include <intrin.h>
#include <string.h>

namespace {
// Struct_141218990_srcBody: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141218990_srcBody {
    unsigned char _pad_0[0x70];
    double unk70;  // 70
};
static_assert(sizeof(Struct_141218990_srcBody) == 0x78, "Struct_141218990_srcBody layout");
}

namespace {
// Struct_141218990_dstBody: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141218990_dstBody {
    unsigned char _pad_0[0x70];
    double unk70;  // 70
};
static_assert(sizeof(Struct_141218990_dstBody) == 0x78, "Struct_141218990_dstBody layout");
}

extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" int* sub_141218990(int* dst /* src: GUESS (medium) */, int* src /* src: GUESS (medium) */) {
    int tailValue;  // src: GUESS (medium) (value of src[0x21], copied to dst[0x21])
    int* srcBody;  // src: GUESS (medium) (src + 4 bytes, the copied block)
    __m128* dstBody;  // src: GUESS (medium) (dst + 4 bytes, the copy target)
    dst[0] = src[0];
    dst[0x1F] = src[0x1F];
    dst[0x20] = src[0x20];
    tailValue = src[0x21];
    srcBody = src + 1;
    dst[0x21] = tailValue;
    dstBody = (__m128*)(dst + 1);
    if (dstBody) {
        if (srcBody) {
            // copy the 0x78-byte block in 16-byte chunks, then the trailing 8 bytes
            _mm_storeu_ps((float*)dstBody + 0, _mm_loadu_ps((const float*)srcBody + 0));
            _mm_storeu_ps((float*)dstBody + 4, _mm_loadu_ps((const float*)srcBody + 4));
            _mm_storeu_ps((float*)dstBody + 8, _mm_loadu_ps((const float*)srcBody + 8));
            _mm_storeu_ps((float*)dstBody + 12, _mm_loadu_ps((const float*)srcBody + 12));
            _mm_storeu_ps((float*)dstBody + 16, _mm_loadu_ps((const float*)srcBody + 16));
            _mm_storeu_ps((float*)dstBody + 20, _mm_loadu_ps((const float*)srcBody + 20));
            _mm_storeu_ps((float*)dstBody + 24, _mm_loadu_ps((const float*)srcBody + 24));
            ((Struct_141218990_dstBody*)dstBody)->unk70 = ((Struct_141218990_srcBody*)srcBody)->unk70;
            return dst;  // src: GUESS (low)
        }
        crt_memset(dstBody, 0, 0x78u);
    }
    *_errno() = 0x16;
    _invalid_parameter_noinfo();
    return dst;  // src: GUESS (low)
}
