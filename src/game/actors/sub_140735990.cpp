// name: BSSimpleList::`scalar deleting destructor'  // src: GUESS (confidence: high) (frees the rest of the list, then by the flag its own node of 0x10 bytes)
// sub_140735990 -- scalar-deleting dtor of a singly linked chain (+8 = next); recursively destroys then optionally frees (0x10)
extern "C" void operator_delete_sized(void* p, unsigned long long sz);  // 1415a743c: operator delete(p, size)

#define EH(x) try { x; } catch (...) { throw; }

extern "C" void* sub_140735990(long long* self, unsigned flags /* src: GUESS (medium) */) {
  long long next = self[1];  // src: GUESS (medium) -- head of chain, then each following node
  if (next != 0) do {
    long long* nextLink = (long long*)(next + 8);  // src: GUESS (medium) -- +8 link field of the node
    next = *nextLink;
    *nextLink = 0;
    if (self[1] != 0) EH(sub_140735990((long long*)self[1], 1));
    self[1] = next;
  } while (next != 0);
  *self = 0;
  if ((flags & 1) != 0) EH(operator_delete_sized(self, 0x10));  // bit 0 requests freeing self
  return self;
}
