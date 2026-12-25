// name: Setting_bFaceGenWarnings_MESSAGES_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b07b8 is the setting "bFaceGenWarnings:MESSAGES")
// Static-initializer thunk: TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&global), then atexit(dtor).
// VA 0x1400804c0, 106 bytes.
struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void dtor_14178a0a0();
extern "C" const char DAT_1420b07b8[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope(unsigned int v) { unsigned int* p = &tls_tag_768; saved = *p; *p = v; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_1400804c0() {
  {
    TagScope g(0x66);
    SettingT_INISettingCollection_InitCollection()->Register(DAT_1420b07b8);
  }
  crt_atexit(dtor_14178a0a0);
}
