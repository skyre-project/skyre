// name: memmove_s  // src: GUESS (confidence: high) (CRT safe-copy signature; sets errno EINVAL/ERANGE, calls invalid_parameter handler, then memmove)
// sub_14010c1d0 -- memmove_s(dest, destSize, src, count): CRT safe-copy.  count==0 -> OK; null dest/src
// -> errno=EINVAL(22) + invalid-parameter handler; destSize<count -> errno=ERANGE(34) + handler;
// otherwise memmove.  (Statically-linked memmove, IAT _errno / _invalid_parameter_noinfo.)
#include <errno.h>
#include <stdlib.h>
extern "C" void* crt_memmove(void*, const void*, size_t);  // 1415a97f2: static memmove

extern "C" int sub_14010c1d0(void* dest, size_t destSize, const void* src, size_t count) {
  if (count != 0) {
    if (dest == 0 || src == 0) {
      *_errno() = EINVAL;
      _invalid_parameter_noinfo();
      return EINVAL;
    }
    if (destSize < count) {
      *_errno() = ERANGE;
      _invalid_parameter_noinfo();
      return ERANGE;
    }
    crt_memmove(dest, src, count);
  }
  return 0;
}
