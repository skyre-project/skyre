// name: Setting_f1PArrowTiltUpAngle_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 14207b338 is the setting "f1PArrowTiltUpAngle:Combat")
// Static-initializer thunk (tls-idx form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&global), then atexit(dtor).
// VA 0x140018780, 116 bytes.
extern "C" unsigned int _tls_index;
struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void Setting_f1PArrowTiltUpAngle_Combat_AtExit();  // 1417472f0
extern "C" const char DAT_14207b338[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_140018780() {
  {
    TagScope g;
    SettingT_INISettingCollection_InitCollection()->Register(DAT_14207b338);
  }
  crt_atexit(Setting_f1PArrowTiltUpAngle_Combat_AtExit);
}
