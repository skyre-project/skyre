// name: memcpy_s  // src: GUESS (confidence: high) (body is a direct memcpy_s call; errno/zero-fill checks match the CRT secure copy)
// sub_14010c240 -- memcpy_s(dst, dstSize, src, count) CRT-inline wrapper (result ignored):
//   count==0 -> nothing; dst NULL -> errno=EINVAL; src NULL -> zero dst, errno=EINVAL;
//   count>dstSize -> zero dst, errno=ERANGE; else memcpy.  Failures call _invalid_parameter_noinfo.
#include <string.h>

extern "C" void sub_14010c240(void* dst, size_t dstSize, const void* src, size_t count) {
    memcpy_s(dst, dstSize, src, count);
}
