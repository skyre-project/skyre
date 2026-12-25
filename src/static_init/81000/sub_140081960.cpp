// name: Setting_iMaxPathRequestsPerFrameTracked_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b0ec0 is the setting "iMaxPathRequestsPerFrameTracked:Pathfinding")
// Static-initializer thunk: TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&global), then atexit(dtor).
// VA 0x140081960, 106 bytes.
struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void dtor_14178ae50();
extern "C" const char DAT_1420b0ec0[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope(unsigned int v) { unsigned int* p = &tls_tag_768; saved = *p; *p = v; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_140081960() {
  {
    TagScope g(0x66);
    SettingT_INISettingCollection_InitCollection()->Register(DAT_1420b0ec0);
  }
  crt_atexit(dtor_14178ae50);
}
