// name: std::vector<T32>::vector  // src: GUESS (confidence: medium) (copy-constructs 0x20-byte elements from src into a fresh allocation with an exception backout guard;)
// sub_140119be0 -- std::vector<T32> copy constructor (uninitialized_copy with a backout guard):
// {first,last,end} = 0; n = src.size() (elements are 0x20 bytes); n > 0x7ffffffffffffff ->
// _Xlength_error (sub_14010ef10); else allocate n*0x20, copy-construct every element with
// sub_14010cbc0(dst, src), tracking the construction cursor in a guard whose destructor
// (sub_14010ea70(first, cur, alloc)) destroys the already-built elements on exception; on success
// the guard is released (first = cur) and runs as an empty range.  Finally last = cur.
extern "C" __declspec(noreturn) void std_vector_Xlength_0ef10();          // std::_Xlength_error
extern "C" void* MemoryManager_AllocAligned_0ec50(unsigned long long);  // 14010ec50: operator new
extern "C" void std_string_ctor_0cbc0(void* dst, const void* src);  // 14010cbc0: element copy ctor
extern "C" void DestroyStringRange(void* first, void* cur, void* alloc);  // 14010ea70: destroy range [first,cur)

namespace {
struct Vec32 { char* first; char* last; char* end; };
struct Backout {
  char* first; char* cur; void* alloc;
  Backout(char* f, void* a) : first(f), cur(f), alloc(a) {}
  ~Backout() { DestroyStringRange(first, cur, alloc); }
};
}

extern "C" Vec32* sub_140119be0(Vec32* self, Vec32* src, void*, void*) {
  self->first = 0; self->last = 0; self->end = 0;
  long long n = (src->last - src->first) >> 5;
  if (n != 0) {
    if ((unsigned long long)n > 0x7ffffffffffffffULL) std_vector_Xlength_0ef10();
    unsigned long long sz = (unsigned long long)n << 5;
    char* p = (char*)MemoryManager_AllocAligned_0ec50(sz);
    self->first = p;
    self->last = p;
    char* b = self->first;
    self->end = b + sz;
    char* last = src->last;
    char* it = src->first;
    char* cur = b;
    {
      Backout g(b, self);
      for (; it != last; it += 0x20) {
        std_string_ctor_0cbc0(cur, it);
        cur += 0x20;
        g.cur = cur;
      }
      g.first = cur;
    }
    self->last = cur;
  }
  return self;
}
