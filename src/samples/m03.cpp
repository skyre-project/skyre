extern "C" void sub_140cde810(void*, void*);
extern "C" long long sub_140cde250(void*, long long, int);
extern "C" int g_14369ac98;
extern "C" char g_14369a810;
extern "C" void m03(){
  if (g_14369ac98 != 2) sub_140cde810(&g_14369a810, &g_14369ac98);
  long long r = sub_140cde250(&g_14369a810, 0x10, 0);
  if (r) *(void**)(r+8) = 0;
}
