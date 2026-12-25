// name: FindCharInBuffer  // src: GUESS (confidence: medium) (wraps memchr-style call from start offset, returns index or -1 on miss)
extern "C" void* crt_memchr(const void* p, int c, unsigned long long n);  // 1415a9828

extern "C" unsigned long long sub_140115520(char* base, size_t len, unsigned long long start, char c) {
  if (start < len) {
    void* p = crt_memchr(base + start, (int)c, len - start);
    if (p != 0)
      return (unsigned long long)((char*)p - base);
  }
  return 0xFFFFFFFFFFFFFFFFULL;
}
