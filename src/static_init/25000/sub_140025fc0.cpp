// name: Setting_fAIBestHeadTrackDistance_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ff30 is the setting "fAIBestHeadTrackDistance")
// Static-initializer thunk: TagScope(TLS+0x768 = 0x66) around
// sub_1401499e0()->Register(&global), then atexit(dtor).
// VA 0x140025fc0, 116 bytes.
struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void dtor_14174f450();
extern "C" const char DAT_14209ff30[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_140025fc0() {
  {
    TagScope g;
    GameSettingCollection_GetSingleton()->Register(DAT_14209ff30);
  }
  crt_atexit(dtor_14174f450);
}
