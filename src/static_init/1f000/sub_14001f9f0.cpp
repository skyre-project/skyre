// name: Setting_iDaysToRespawnVendor_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209c648 is the setting "iDaysToRespawnVendor")
// Static-initializer thunk (tls-addr-in-reg form): TagScope(TLS+0x768 = 0x66) around
// sub_1401499e0()->Register(&global), then atexit(dtor).
// VA 0x14001f9f0, 106 bytes.
extern "C" unsigned int _tls_index;
struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void Setting_iDaysToRespawnVendor_AtExit();  // 14174b910
extern "C" const char DAT_14209c648[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_14001f9f0() {
  {
    TagScope g;
    GameSettingCollection_GetSingleton()->Register(DAT_14209c648);
  }
  crt_atexit(Setting_iDaysToRespawnVendor_AtExit);
}
