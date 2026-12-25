// name: Setting_iLevItemLevelDifferenceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207ace0 is the setting "iLevItemLevelDifferenceMax")
// Static-initializer thunk (tls-addr-in-reg form): TagScope(TLS+0x768 = 0x66) around
// sub_1401499e0()->Register(&global), then atexit(dtor).
// VA 0x140016e40, 106 bytes.
extern "C" unsigned int _tls_index;
struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void Setting_iLevItemLevelDifferenceMax_AtExit();  // 1417461a0
extern "C" const char DAT_14207ace0[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_140016e40() {
  {
    TagScope g;
    GameSettingCollection_GetSingleton()->Register(DAT_14207ace0);
  }
  crt_atexit(Setting_iLevItemLevelDifferenceMax_AtExit);
}
