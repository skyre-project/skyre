// name: Setting_bUseMultiThreadedFaceGen_BackgroundLoad_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b06f8 is the setting "bUseMultiThreadedFaceGen:BackgroundLoad")
// Static-initializer thunk: TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&global), then atexit(dtor).
// VA 0x140080150, 106 bytes.
struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void dtor_141789e50();
extern "C" const char DAT_1420b06f8[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope(unsigned int v) { unsigned int* p = &tls_tag_768; saved = *p; *p = v; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_140080150() {
  {
    TagScope g(0x66);
    SettingT_INISettingCollection_InitCollection()->Register(DAT_1420b06f8);
  }
  crt_atexit(dtor_141789e50);
}
