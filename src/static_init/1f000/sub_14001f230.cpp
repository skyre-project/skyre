// name: Setting_fRF_HAVOK_Init  // src: EXE (the SettingT<INISettingCollection> at 14209a340 is the setting "fRF:HAVOK")
// Static-initializer thunk (tls-idx form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&global), then atexit(dtor).
// VA 0x14001f230, 116 bytes.
extern "C" unsigned int _tls_index;
struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void Setting_fRF_HAVOK_AtExit();  // 14174b490
extern "C" const char DAT_14209a340[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_14001f230() {
  {
    TagScope g;
    SettingT_INISettingCollection_InitCollection()->Register(DAT_14209a340);
  }
  crt_atexit(Setting_fRF_HAVOK_AtExit);
}
