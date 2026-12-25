// name: Setting_fLinearValue_bLightAttenuation_Init  // src: EXE (the SettingT<INISettingCollection> at 14207ad48 is the setting "fLinearValue:bLightAttenuation")
// Static-initializer thunk (tls-idx form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&global), then atexit(dtor).
// VA 0x140017180, 116 bytes.
extern "C" unsigned int _tls_index;
struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void Setting_fLinearValue_bLightAttenuation_AtExit();  // 141746400
extern "C" const char DAT_14207ad48[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_140017180() {
  {
    TagScope g;
    SettingT_INISettingCollection_InitCollection()->Register(DAT_14207ad48);
  }
  crt_atexit(Setting_fLinearValue_bLightAttenuation_AtExit);
}
