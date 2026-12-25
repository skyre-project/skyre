// name: Setting_fQuadraticRadiusMult_bLightAttenuation_Init  // src: EXE (the SettingT<INISettingCollection> at 14207adc0 is the setting "fQuadraticRadiusMult:bLightAttenuation")
// Static-initializer thunk (tls-idx form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&global), then atexit(dtor).
// VA 0x140017200, 116 bytes.
extern "C" unsigned int _tls_index;
struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void Setting_fQuadraticRadiusMult_bLightAttenuation_AtExit();  // 141746450
extern "C" const char DAT_14207adc0[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_140017200() {
  {
    TagScope g;
    SettingT_INISettingCollection_InitCollection()->Register(DAT_14207adc0);
  }
  crt_atexit(Setting_fQuadraticRadiusMult_bLightAttenuation_AtExit);
}
