// name: std::vector<T8>::vector  // src: GUESS (confidence: medium) (copy-constructs from src; length_error check, operator new, memmove of 8-byte elements)
// sub_14013edd0 -- std::vector<T8> copy constructor: {first,last,end} = 0; n = src.size();
// n > 0x1fffffffffffffff -> _Xlength_error; else allocate n*8, memmove the elements, set last.
extern "C" __declspec(noreturn) void crt_Xlength_error_vector_3d080();          // std::_Xlength_error
extern "C" void* MemoryManager_AllocAligned_0ec50(unsigned long long);  // 14010ec50: operator new
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2: memmove

namespace { struct Vec8 { unsigned long long* first; unsigned long long* last; unsigned long long* end; }; }

extern "C" Vec8* sub_14013edd0(Vec8* self, Vec8* src) {
  self->first = 0; self->last = 0; self->end = 0;
  long long n = (src->last - src->first);
  if (n != 0) {
    if ((unsigned long long)n > 0x1fffffffffffffffULL) crt_Xlength_error_vector_3d080();
    unsigned long long sz = n * 8;
    unsigned long long* p = (unsigned long long*)MemoryManager_AllocAligned_0ec50(sz);
    self->first = p;
    self->last = p;
    self->end = self->first + n;
    void* dst = self->first;
    unsigned long long bytes = (char*)src->last - (char*)src->first;
    crt_memmove(dst, src->first, bytes);
    self->last = (unsigned long long*)((char*)dst + bytes);
  }
  return self;
}
