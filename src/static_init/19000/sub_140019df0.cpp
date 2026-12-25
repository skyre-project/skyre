// name: Setting_bDrawLandShadows_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 14207b838 is the setting "bDrawLandShadows:Display")
// Static-initializer thunk (tls-addr-in-reg form): TagScope(TLS+0x768 = 0x66) around
// sub_1401b5310()->Register(&global), then atexit(dtor).
// VA 0x140019df0, 106 bytes.
extern "C" unsigned int _tls_index;
struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void Setting_bDrawLandShadows_Display_AtExit();  // 1417482d0
extern "C" const char DAT_14207b838[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_140019df0() {
  {
    TagScope g;
    SettingT_INIPrefSettingCollection_InitCollection()->Register(DAT_14207b838);
  }
  crt_atexit(Setting_bDrawLandShadows_Display_AtExit);
}
