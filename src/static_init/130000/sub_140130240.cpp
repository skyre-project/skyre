// name: std::vector_Change_array  // src: GUESS (confidence: medium) (frees old buffer via sized delete with aligned back-pointer, then installs new data/size/capacity po)
// sub_140130240 -- std::vector<4-byte T>::_Change_array(newData, newSize, newCap): free the old block (big blocks carry a
// back-pointer header for aligned allocations) through the sized delete and install the new buffer pointers.
#include "field_vcall_array_lock_bit_helpers.h"
extern "C" void operator_delete_sized(void*, size_t);  // 1415a743c
extern "C" void sub_140130240(long long* v, long long newData, long long newSize, long long newCap) {
  long long p = v[0];
  if (p != 0) {
    unsigned long long bytes = (unsigned long long)(v[2] - p) & ~3ull;
    long long base = p;
    if (bytes >= 0x1000) {
      base = *(long long*)(p - 8);
      bytes += 0x27;
      if ((unsigned long long)((p - base) - 8) > 0x1f) _invalid_parameter_noinfo_noreturn();
    }
    operator_delete_sized((void*)base, bytes);
  }
  v[0] = newData;
  v[1] = newData + newSize * 4;
  v[2] = newData + newCap * 4;
}
