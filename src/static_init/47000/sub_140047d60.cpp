// name: Setting_fCombatLowMaxAttackDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a5220 is the setting "fCombatLowMaxAttackDistance")
// Static-initializer thunk: TagScope(TLS+0x768 = 0x66) around
// sub_1401499e0()->Register(&global), then atexit(dtor).
// VA 0x140047d60, 116 bytes.
struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void dtor_1417649e0();
extern "C" const char DAT_1420a5220[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_140047d60() {
  {
    TagScope g;
    GameSettingCollection_GetSingleton()->Register(DAT_1420a5220);
  }
  crt_atexit(dtor_1417649e0);
}
