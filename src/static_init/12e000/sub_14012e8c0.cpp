// name: CopyWithCommaSeparator  // src: GUESS (confidence: low) (memcpy of Size bytes, writes ',' at a2[Size], then copies the remainder after it; no class context)
#include <string.h>
// sub_14012e8c0: memcpy(a2,a3,Size); a2[Size]=','; return memcpy(a2+Size+1, a3+Size, a4-Size+1)
extern "C" void* crt_memcpy(void* dst, const void* src, size_t n);  // 1415a97ec

extern "C" void* sub_14012e8c0(__int64 unusedArg /* src: GUESS (low) */, char* dst /* src: GUESS (medium) */, char* text /* src: GUESS (low) */, __int64 textLength /* src: GUESS (medium) */, size_t Size) {
  crt_memcpy(dst, text, Size);
  dst[Size] = 0x2C;
  return crt_memcpy(&dst[Size + 1], &text[Size], textLength - Size + 1);
}
