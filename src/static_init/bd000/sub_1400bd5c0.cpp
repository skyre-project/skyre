// name: Setting_fRSMCameraLookAtPercent_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb840 is the setting "fRSMCameraLookAtPercent:Interface")
// sub_1400bd5c0 -- static-initializer thunk (registry form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&DAT_1420bb840), then atexit(dtor_1417a98c0).  VA 0x1400bd5c0, size 116.
// Template family m46d-tls.
#include <stdlib.h>

struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void dtor_1417a98c0(void);
extern "C" char DAT_1420bb840[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_1400bd5c0(void) {
  {
    TagScope g;
    SettingT_INISettingCollection_InitCollection()->Register(DAT_1420bb840);
  }
  atexit((void (*)(void))dtor_1417a98c0);
}
