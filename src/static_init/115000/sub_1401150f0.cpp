// name: CreateSentinelListNode  // src: GUESS (confidence: medium) (allocates 0x48 bytes, self-links three pointers as list head, sets flags word at +0x18)
// sub_1401150f0 -- allocate 0x48 sentinel node (self-linked) and set word flags (e24b family N, tricks.md #6).
extern "C" void* MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50

extern "C" void* sub_1401150f0(void) {
  unsigned long long* node = (unsigned long long*)MemoryManager_AllocAligned_0ec50(0x48);
  node[0] = (unsigned long long)node;
  node[1] = (unsigned long long)node;
  node[2] = (unsigned long long)node;
  *(unsigned short*)&node[3] = 0x101;
  return node;
}
