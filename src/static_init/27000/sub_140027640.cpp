// name: Setting_fAIMaxAngleRangeMovingToStartSceneDialogue_Init  // src: EXE (the SettingT<GameSettingCollection> at 14209ff78 is the setting "fAIMaxAngleRangeMovingToStartSceneDialogue")
// Static-initializer thunk: TagScope(TLS+0x768 = 0x66) around
// sub_1401499e0()->Register(&global), then atexit(dtor).
// VA 0x140027640, 116 bytes.
struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void dtor_141750260();
extern "C" const char DAT_14209ff78[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_140027640() {
  {
    TagScope g;
    GameSettingCollection_GetSingleton()->Register(DAT_14209ff78);
  }
  crt_atexit(dtor_141750260);
}
