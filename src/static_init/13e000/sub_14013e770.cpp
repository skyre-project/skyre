// name: CopyTrivialRange  // src: GUESS (confidence: medium) (computes byte span from Src to a2, memmove-style copy to a3, returns a3 plus span)
extern "C" void* crt_memmove(void*, void*, unsigned long long);  // 1415a97f2
extern "C" __int64 sub_14013e770(void* Src, __int64 sourceEnd /* src: GUESS (medium) */, void* dst /* src: GUESS (medium) */) {
  __int64 n = sourceEnd - (__int64)Src;
  crt_memmove(dst, Src, (unsigned long long)n);
  return (__int64)dst + n;
}
