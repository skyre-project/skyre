// name: Setting_bDebugCombatCoverReservations_Combat_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b96f0 is the setting "bDebugCombatCoverReservations:Combat")
// Static-initializer thunk (registry form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&desc), then atexit(dtor).  VA 0x1400adb40, 106 bytes.
extern "C" unsigned int _tls_index;
struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void dtor_1417a1300();
extern "C" const char DAT_1420b96f0[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_1400adb40() {
  {
    TagScope g;
    SettingT_INISettingCollection_InitCollection()->Register(DAT_1420b96f0);
  }
  crt_atexit(dtor_1417a1300);
}
