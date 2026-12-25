// name: Setting_fCoveredAdvanceMinAdvanceDistanceMax_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420a4b18 is the setting "fCoveredAdvanceMinAdvanceDistanceMax")
// Static-initializer thunk: TagScope(TLS+0x768 = 0x66) around
// sub_1401499e0()->Register(&global), then atexit(dtor).
// VA 0x140049a60, 116 bytes.
struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void dtor_141765c00();
extern "C" const char DAT_1420a4b18[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_140049a60() {
  {
    TagScope g;
    GameSettingCollection_GetSingleton()->Register(DAT_1420a4b18);
  }
  crt_atexit(dtor_141765c00);
}
