// name: Setting_fUpdateDelayNewTargetSecondsMax_HeadTracking_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6b00 is the setting "fUpdateDelayNewTargetSecondsMax:HeadTracking")
// Static-initializer thunk (tls-idx form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&desc), then atexit(dtor).
// VA 0x1400a1ed0, 116 bytes.
extern "C" int atexit(void (*)());
struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void dtor_1417992e0();
extern "C" const char DAT_1420b6b00[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_1400a1ed0() {
  {
    TagScope g;
    SettingT_INISettingCollection_InitCollection()->Register(DAT_1420b6b00);
  }
  atexit(dtor_1417992e0);
}
