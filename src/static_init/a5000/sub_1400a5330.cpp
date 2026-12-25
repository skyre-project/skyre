// name: Setting_fFirstPersonLookAtVertOffset_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b74e8 is the setting "fFirstPersonLookAtVertOffset")
// Static-initializer thunk (tls-idx form): TagScope(TLS+0x768 = 0x66) around
// sub_1401499e0()->Register(&desc), then atexit(dtor).
// VA 0x1400a5330, 116 bytes.
extern "C" int atexit(void (*)());
struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" void dtor_14179bf30();
extern "C" const char DAT_1420b74e8[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_1400a5330() {
  {
    TagScope g;
    GameSettingCollection_GetSingleton()->Register(DAT_1420b74e8);
  }
  atexit(dtor_14179bf30);
}
