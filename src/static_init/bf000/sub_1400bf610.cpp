// name: Setting_fLockpickLightDiffuseColorB_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bc278 is the setting "fLockpickLightDiffuseColorB:Interface")
// sub_1400bf610 -- static-initializer thunk (registry form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&DAT_1420bc278), then atexit(dtor_1417aab60).  VA 0x1400bf610, size 116.
// Template family m46d-tls.
#include <stdlib.h>

struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void dtor_1417aab60(void);
extern "C" char DAT_1420bc278[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_1400bf610(void) {
  {
    TagScope g;
    SettingT_INISettingCollection_InitCollection()->Register(DAT_1420bc278);
  }
  atexit((void (*)(void))dtor_1417aab60);
}
