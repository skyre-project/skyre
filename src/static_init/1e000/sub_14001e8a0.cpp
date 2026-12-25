// name: Setting_fShoutRumbleSmallMotorFrequencyV2_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420991e0 is the setting "fShoutRumbleSmallMotorFrequencyV2")
// Static-initializer thunk (tls-idx form): TagScope(TLS+0x768 = 0x66) around
// sub_1401499e0()->Register(&global), then atexit(dtor).
// VA 0x14001e8a0, 116 bytes.
extern "C" unsigned int _tls_index;
struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void Setting_fShoutRumbleSmallMotorFrequencyV2_AtExit();  // 14174adf0
extern "C" const char DAT_1420991e0[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_14001e8a0() {
  {
    TagScope g;
    GameSettingCollection_GetSingleton()->Register(DAT_1420991e0);
  }
  crt_atexit(Setting_fShoutRumbleSmallMotorFrequencyV2_AtExit);
}
