// name: Setting_fFlyingMountDismountOffset_GENERAL_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6e78 is the setting "fFlyingMountDismountOffset:GENERAL")
// Static-initializer thunk (tls-idx form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&desc), then atexit(dtor).
// VA 0x1400a2760, 116 bytes.
extern "C" int atexit(void (*)());
struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void dtor_141799b40();
extern "C" const char DAT_1420b6e78[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_1400a2760() {
  {
    TagScope g;
    SettingT_INISettingCollection_InitCollection()->Register(DAT_1420b6e78);
  }
  atexit(dtor_141799b40);
}
