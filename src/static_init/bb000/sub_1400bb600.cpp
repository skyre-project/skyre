// name: Setting_bFreebiesSeen_General_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bb280 is the setting "bFreebiesSeen:General")
// Static-initializer thunk (tls-addr-in-reg form): TagScope(TLS+0x768 = 0x66) around
// sub_1401b5310()->Register(&global), then atexit(dtor).
// VA 0x1400bb600, 106 bytes.
struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void dtor_1417a83c0();
extern "C" const char DAT_1420bb280[];
extern "C" __declspec(thread) unsigned int tls_tag_768;
struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_1400bb600() {
  {
    TagScope g;
    SettingT_INIPrefSettingCollection_InitCollection()->Register(DAT_1420bb280);
  }
  crt_atexit(dtor_1417a83c0);
}
