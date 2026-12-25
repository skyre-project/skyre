// name: Setting_sTimeSpanSunrise_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a5b8 is the setting "sTimeSpanSunrise")
// Static-initializer thunk (tls-addr-in-reg form): TagScope(TLS+0x768 = 0x66) around
// sub_1401499e0()->Register(&global), then atexit(dtor).
// VA 0x140014ae0, 106 bytes.
extern "C" unsigned int _tls_index;
struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void Setting_sTimeSpanSunrise_AtExit();  // 141744f60
extern "C" const char DAT_14207a5b8[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_140014ae0() {
  {
    TagScope g;
    GameSettingCollection_GetSingleton()->Register(DAT_14207a5b8);
  }
  crt_atexit(Setting_sTimeSpanSunrise_AtExit);
}
