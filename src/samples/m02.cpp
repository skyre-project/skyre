extern "C" unsigned long long sub_140d048a0(long long*);
extern "C" unsigned long long m02(long long* param_1, unsigned param_2){
  unsigned long long idx = param_2;
  long long s = *(long long*)*param_1;
  if ((*(unsigned*)(*param_1+0x14) & 0x8000000) != 0)
    return (unsigned long long)(unsigned)(int)*(char*)(idx + s);
  unsigned long long r; int i;
  do { i = (int)idx; r = sub_140d048a0(&s); idx = (unsigned long long)(unsigned)(i-1); if ((int)r == 0) return 0; } while (0 < i);
  return r;
}
