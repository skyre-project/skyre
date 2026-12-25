// name: Setting_fInventoryMenuLightY_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bbae0 is the setting "fInventoryMenuLightY:Interface")
// sub_1400bf3e0 -- static-initializer thunk (registry form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&DAT_1420bbae0), then atexit(dtor_1417aaa10).  VA 0x1400bf3e0, size 116.
// Template family m46d-tls.
#include <stdlib.h>

struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void dtor_1417aaa10(void);
extern "C" char DAT_1420bbae0[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_1400bf3e0(void) {
  {
    TagScope g;
    SettingT_INISettingCollection_InitCollection()->Register(DAT_1420bbae0);
  }
  atexit((void (*)(void))dtor_1417aaa10);
}
