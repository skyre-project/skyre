// name: StringIntern_GetOrAdd  // src: GUESS (confidence: medium) (linear strcmp scan of global char* vector, allocates and appends on miss, returns interned pointer; )
// sub_1401138a0 -- string intern: look `s` up in the global interned-string vector (DAT_14369ae90: begin/end/cap of char*)
// by strcmp; if absent, allocate len+1 bytes from the MemoryManager, zero, copy and push_back it
// (sub_1401153c0 on a full vector). Returns the interned pointer, or NULL for NULL/empty input.
#include "field_vcall_array_lock_bit_helpers.h"
#include "global_names.h"  // global names
extern "C" long long** DAT_14369ae90;
extern "C" void* crt_memset(void*, int, size_t);  // 1415a97f8
extern "C" __declspec(dllimport) int __cdecl strcpy_s(char*, size_t, const char*);
extern "C" void vector_pointer_EmplaceRealloc(void*, void*, void*);  // 1401153c0
extern "C" char* sub_1401138a0(void* unused, const char* s) {
  long long* v = (long long*)g_Marketplace_Initialize_ptr_3;
  if (s == 0) return 0;
  size_t n = (size_t)-1;
  do { ++n; } while (s[n] != 0);
  if (n == 0) return 0;
  char** begin = (char**)v[0];
  size_t count = (size_t)(v[1] - (long long)begin) >> 3;
  int i = 0;
  if (count != 0) {
    char** it = begin;
    do {
      const char* p = s;
      const char* q = *it;
      int d, c;
      do {
        d = (unsigned char)*p;
        c = (unsigned char)*q;
        d -= c;
        if (d != 0) break;
        ++p;
        ++q;
      } while (c != 0);
      if (d == 0) return begin[i];
      ++i;
      ++it;
    } while ((unsigned long long)(long long)i < count);
  }
  char* buf = (char*)MMAlloc(n + 1);
  crt_memset(buf, 0, n + 1);
  strcpy_s(buf, n + 1, s);
  char** end = (char**)v[1];
  if ((char**)v[2] == end) {
    vector_pointer_EmplaceRealloc(v, end, &buf);
  } else {
    *end = buf;
    v[1] += 8;
  }
  return buf;
}
