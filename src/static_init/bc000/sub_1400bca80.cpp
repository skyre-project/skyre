// name: Setting_fUIMistMenu_LogoOnscreenZoomMaxFOV_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb7b8 is the setting "fUIMistMenu_LogoOnscreenZoomMaxFOV:Interface")
// Static-initializer thunk (tls-idx form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&global), then atexit(dtor).
// VA 0x1400bca80, 116 bytes.
struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void dtor_1417a9120();
extern "C" const char DAT_1420bb7b8[];
extern "C" __declspec(thread) unsigned int tls_tag_768;
struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_1400bca80() {
  {
    TagScope g;
    SettingT_INISettingCollection_InitCollection()->Register(DAT_1420bb7b8);
  }
  crt_atexit(dtor_1417a9120);
}
