extern "C" long long sub_140cca610();
extern "C" void sub_140ccbab0(long long, int, unsigned short);
extern "C" unsigned char m05(int* param_1, unsigned short param_2){
  int v = *param_1;
  if (v != -1) { param_1[2] = 1; long long u = sub_140cca610(); sub_140ccbab0(u, v, param_2); return 1; }
  return 0;
}
