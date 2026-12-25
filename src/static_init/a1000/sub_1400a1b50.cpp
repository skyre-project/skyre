// name: Setting_fMaxFrameCounterDifferenceToConsiderVisible_Animation_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6bf0 is the setting "fMaxFrameCounterDifferenceToConsiderVisible:Animation")
// Static-initializer thunk (tls-idx form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&desc), then atexit(dtor).
// VA 0x1400a1b50, 116 bytes.
extern "C" int atexit(void (*)());
struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void dtor_1417990b0();
extern "C" const char DAT_1420b6bf0[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_1400a1b50() {
  {
    TagScope g;
    SettingT_INISettingCollection_InitCollection()->Register(DAT_1420b6bf0);
  }
  atexit(dtor_1417990b0);
}
