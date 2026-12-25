// name: Setting_iXPLevelKillCreatureVeryHard_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b24c0 is the setting "iXPLevelKillCreatureVeryHard")
// Static-initializer thunk: TagScope(TLS+0x768 = 0x66) around
// sub_1401499e0()->Register(&global), then atexit(dtor).
// VA 0x140085bb0, 106 bytes.
struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void dtor_14178bf20();
extern "C" const char DAT_1420b24c0[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope(unsigned int v) { unsigned int* p = &tls_tag_768; saved = *p; *p = v; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_140085bb0() {
  {
    TagScope g(0x66);
    GameSettingCollection_GetSingleton()->Register(DAT_1420b24c0);
  }
  crt_atexit(dtor_14178bf20);
}
