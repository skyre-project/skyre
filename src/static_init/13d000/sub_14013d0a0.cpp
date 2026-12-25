// name: std::_Vector_val::_Change_array  // src: GUESS (confidence: medium) (frees old buffer with MSVC large-block 0x1000 alignment check, then resets begin/end/capacity pointe)
// sub_14013d0a0 -- std::vector<8-byte T>::_Change_array(newData, newSize, newCap): same as the 4-byte variant with 8-byte
// elements.
#include "field_vcall_array_lock_bit_helpers.h"
extern "C" void operator_delete_sized(void*, size_t);  // 1415a743c
extern "C" void sub_14013d0a0(long long* v, long long newData, long long newSize, long long newCap) {
  long long p = v[0];
  if (p != 0) {
    unsigned long long bytes = (unsigned long long)(v[2] - p) & ~7ull;
    long long base = p;
    if (bytes >= 0x1000) {
      base = *(long long*)(p - 8);
      bytes += 0x27;
      if ((unsigned long long)((p - base) - 8) > 0x1f) _invalid_parameter_noinfo_noreturn();
    }
    operator_delete_sized((void*)base, bytes);
  }
  v[0] = newData;
  v[1] = newData + newSize * 8;
  v[2] = newData + newCap * 8;
}
