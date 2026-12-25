// name: Setting_bTreesReceiveShadows_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420b0a78 is the setting "bTreesReceiveShadows:Display")
// Static-initializer thunk: TagScope(TLS+0x768 = 0x66) around
// sub_1401b5310()->Register(&global), then atexit(dtor).
// VA 0x140080ad0, 106 bytes.
struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void dtor_14178a4a0();
extern "C" const char DAT_1420b0a78[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope(unsigned int v) { unsigned int* p = &tls_tag_768; saved = *p; *p = v; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_140080ad0() {
  {
    TagScope g(0x66);
    SettingT_INIPrefSettingCollection_InitCollection()->Register(DAT_1420b0a78);
  }
  crt_atexit(dtor_14178a4a0);
}
