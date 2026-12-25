// name: Setting_fActionPointsPowerAttackMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b0d70 is the setting "fActionPointsPowerAttackMult")
// Static-initializer thunk: TagScope(TLS+0x768 = 0x66) around
// sub_1401499e0()->Register(&global), then atexit(dtor).
// VA 0x1400810c0, 116 bytes.
struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void dtor_14178a860();
extern "C" const char DAT_1420b0d70[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope(unsigned int v) { unsigned int* p = &tls_tag_768; saved = *p; *p = v; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_1400810c0() {
  {
    TagScope g(0x66);
    GameSettingCollection_GetSingleton()->Register(DAT_1420b0d70);
  }
  crt_atexit(dtor_14178a860);
}
