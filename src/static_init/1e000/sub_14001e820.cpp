// name: Setting_fShoutRumbleSmallMotorFrequencyV1_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420991b0 is the setting "fShoutRumbleSmallMotorFrequencyV1")
// Static-initializer thunk (tls-idx form): TagScope(TLS+0x768 = 0x66) around
// sub_1401499e0()->Register(&global), then atexit(dtor).
// VA 0x14001e820, 116 bytes.
extern "C" unsigned int _tls_index;
struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void Setting_fShoutRumbleSmallMotorFrequencyV1_AtExit();  // 14174ada0
extern "C" const char DAT_1420991b0[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_14001e820() {
  {
    TagScope g;
    GameSettingCollection_GetSingleton()->Register(DAT_1420991b0);
  }
  crt_atexit(Setting_fShoutRumbleSmallMotorFrequencyV1_AtExit);
}
