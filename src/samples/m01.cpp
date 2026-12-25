extern "C" int sub_140aa5930(unsigned long long, long long);
extern "C" unsigned long long* m01(long long param_1, long long param_2){
  if (param_2 == 0) return 0;
  if (*(int*)(param_1+0x18) > 0) {
    long long off = 0; int i = 0;
    do {
      unsigned long long* p = (unsigned long long*)(*(long long*)(param_1+0x10) + off);
      unsigned long long v = *p & 0xfffffffffffffffeULL;
      if (v != 0 && sub_140aa5930(v, param_2) == 0) return p;
      ++i; off += 0x18;
    } while (i < *(int*)(param_1+0x18));
  }
  return 0;
}
