// name: std::_Tree::_Buyheadnode  // src: GUESS (confidence: high) (allocates a node whose three links point to itself, coloured black and marked nil)
// sub_140111580 -- allocate 0x48 sentinel node (self-linked) and set word flags (e24b family N, tricks.md #6).
extern "C" void* MemoryManager_AllocAligned_0ec50(unsigned long long n);  // 14010ec50

extern "C" void* sub_140111580(void) {
  unsigned long long* node = (unsigned long long*)MemoryManager_AllocAligned_0ec50(0x48);
  node[0] = (unsigned long long)node;
  node[1] = (unsigned long long)node;
  node[2] = (unsigned long long)node;
  *(unsigned short*)&node[3] = 0x101;
  return node;
}
