// name: UninitializedCopyElements  // src: GUESS (confidence: medium) (copies 0x170-byte elements in a loop into dest, destructs constructed range on throw via Backout gua)
// sub_14011ef20 -- uninitialized-copy of 0x170-byte elements [first,last) to `dest` with a backout guard
// (destroys the already-constructed range if a copy throws); returns the new end.
extern "C" void MarketplaceContent_ctor(void* dst, void* src);  // 14011e4b0
extern "C" void dtor_14011ef20(void* e);

namespace {
struct Backout {
  char* first;
  char* last;
  void* al;
  ~Backout() {
    for (char* p = first; p != last; p += 0x170) dtor_14011ef20(p);
  }
  char* release() {
    first = last;
    return last;
  }
};
}  // namespace

extern "C" char* sub_14011ef20(void* al, char* first, char* last, char* dest) {
  Backout g;
  g.first = dest;
  g.last = dest;
  g.al = al;
  for (; first != last; first += 0x170) {
    MarketplaceContent_ctor(g.last, first);
    g.last += 0x170;
  }
  return g.release();
}
