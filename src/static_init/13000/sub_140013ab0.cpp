// name: Setting_sHolidayMidYearCelebration_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207a468 is the setting "sHolidayMidYearCelebration")
// Static-initializer thunk (tls-addr-in-reg form): TagScope(TLS+0x768 = 0x66) around
// sub_1401499e0()->Register(&global), then atexit(dtor).
// VA 0x140013ab0, 106 bytes.
extern "C" unsigned int _tls_index;
struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void Setting_sHolidayMidYearCelebration_AtExit();  // 1417443d0
extern "C" const char DAT_14207a468[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_140013ab0() {
  {
    TagScope g;
    GameSettingCollection_GetSingleton()->Register(DAT_14207a468);
  }
  crt_atexit(Setting_sHolidayMidYearCelebration_AtExit);
}
