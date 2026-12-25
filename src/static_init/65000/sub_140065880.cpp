// name: Setting_fMagicCloudSizeScale_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420aafe0 is the setting "fMagicCloudSizeScale")
// Static-initializer thunk (VA 0x140065880, 116 bytes): under the allocation-tag
// scope (module-TLS +0x768 := 0x66) ask the registry singleton sub_1401499e0()
// to register the static descriptor at 0x1420aafe0 via its vfunc[1], restore the tag,
// then atexit() the destructor stub at 0x141777900.
struct Registry { virtual void v0(); virtual void Register(const void* obj); };
extern "C" Registry* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void dtor_141777900();
extern "C" const char DAT_1420aafe0[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_140065880() {
  {
    TagScope g;
    GameSettingCollection_GetSingleton()->Register(DAT_1420aafe0);
  }
  crt_atexit(dtor_141777900);
}
