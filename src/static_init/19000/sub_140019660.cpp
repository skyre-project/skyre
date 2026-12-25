// name: Setting_uLMaxCellDemotePerFrame_General_Init  // src: EXE (the SettingT<INISettingCollection> at 14207b638 is the setting "uLMaxCellDemotePerFrame:General")
// Static-initializer thunk (tls-addr-in-reg form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&global), then atexit(dtor).
// VA 0x140019660, 106 bytes.
extern "C" unsigned int _tls_index;
struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void Setting_uLMaxCellDemotePerFrame_General_AtExit();  // 141747ce0
extern "C" const char DAT_14207b638[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_140019660() {
  {
    TagScope g;
    SettingT_INISettingCollection_InitCollection()->Register(DAT_14207b638);
  }
  crt_atexit(Setting_uLMaxCellDemotePerFrame_General_AtExit);
}
