// name: Setting_fUIPlayerSceneLight3Z_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbff0 is the setting "fUIPlayerSceneLight3Z:Interface")
// sub_1400c0290 -- static-initializer thunk (registry form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&DAT_1420bbff0), then atexit(dtor_1417ab330).  VA 0x1400c0290, size 116.
// Template family m46d-tls.
#include <stdlib.h>

struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void dtor_1417ab330(void);
extern "C" char DAT_1420bbff0[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_1400c0290(void) {
  {
    TagScope g;
    SettingT_INISettingCollection_InitCollection()->Register(DAT_1420bbff0);
  }
  atexit((void (*)(void))dtor_1417ab330);
}
