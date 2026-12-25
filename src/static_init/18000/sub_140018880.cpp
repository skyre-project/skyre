// name: Setting_f3PArrowTiltUpAngle_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 14207b350 is the setting "f3PArrowTiltUpAngle:Combat")
// Static-initializer thunk (tls-idx form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&global), then atexit(dtor).
// VA 0x140018880, 116 bytes.
extern "C" unsigned int _tls_index;
struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void Setting_f3PArrowTiltUpAngle_Combat_AtExit();  // 141747390
extern "C" const char DAT_14207b350[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_140018880() {
  {
    TagScope g;
    SettingT_INISettingCollection_InitCollection()->Register(DAT_14207b350);
  }
  crt_atexit(Setting_f3PArrowTiltUpAngle_Combat_AtExit);
}
