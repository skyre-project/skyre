extern "C" void* DAT_1431df300;
extern "C" char sub_1406c9870(long long);
extern "C" int sub_140498840(long long);
extern "C" bool m04(void* a, long long param_2, long long param_3){
  if (param_2 != (long long)DAT_1431df300) {
    if (sub_1406c9870(param_2) != 0) {
      if (sub_140498840(param_3) != 4)
        return ((unsigned char)(*(char*)(param_3+0x24) - 0x1a) & 0xef) == 0;
    }
  }
  return true;
}
