// name: Setting_bTrackAllDeaths_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b68f0 is the setting "bTrackAllDeaths:General")
// Static-initializer thunk (tls-addr-in-reg form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&desc), then atexit(dtor).
// VA 0x1400a14a0, 106 bytes.
#include "global_names.h"  // global names
extern "C" int atexit(void (*)());
struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void dtor_1417986f0();
extern "C" const char DAT_1420b68f0[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_1400a14a0() {
  {
    TagScope g;
    SettingT_INISettingCollection_InitCollection()->Register(Setting_bTrackAllDeaths_General);
  }
  atexit(dtor_1417986f0);
}
