// name: CreateLinkNode  // src: GUESS (confidence: low) (allocates 0x30-byte block, fills first three qwords from one source value)
// sub_1401296c0 -- allocate a 0x30-byte node and set its first three links from *src (re-read each time).
extern "C" long long* MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50

extern "C" long long* sub_1401296c0(long long* src) {
  long long* p = MemoryManager_AllocAligned_0ec50(0x30);
  *p = *src;
  p[1] = *src;
  p[2] = *src;
  return p;
}
