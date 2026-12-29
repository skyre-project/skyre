// name: UninitializedCopyConstruct170  // src: GUESS (confidence: medium) (copies 0x170-byte elements via sub_14011e4b0 into dst, with a backout guard that destroys the prefix)
// sub_14011fbb0 -- uninitialized_copy of 0x170-byte elements [first,last) -> dst via sub_14011e4b0, with a backout guard
// (first,cur,alloc) whose dtor sub_140120310 destroys the constructed prefix on unwind. Returns the end of the copy.
extern "C" void MarketplaceContent_ctor(void*, void*);  // 14011e4b0
extern "C" void sub_140120310(void*);
namespace {
struct Backout {
  char* first;
  char* cur;
  void* al;
  __forceinline Backout(char* f, char* c, void* a) : first(f), cur(c), al(a) {}
  __forceinline ~Backout() { sub_140120310(this); }
};
}
extern "C" char* sub_14011fbb0(char* first, char* last, char* dst, void* al) {
  Backout g(dst, dst, al);
  for (; first != last; first += 0x170) {
    MarketplaceContent_ctor(g.cur, first);
    g.cur += 0x170;
  }
  char* r = g.cur;
  g.first = g.cur;
  return r;
}
