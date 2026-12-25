// name: Setting_bUseQuadratic_bLightAttenuation_Init  // src: EXE (the SettingT<INISettingCollection> at 14207ae08 is the setting "bUseQuadratic:bLightAttenuation")
// Static-initializer thunk (tls-addr-in-reg form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&global), then atexit(dtor).
// VA 0x1400174c0, 106 bytes.
#include "global_names.h"  // global names
extern "C" unsigned int _tls_index;
struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void Setting_bUseQuadratic_bLightAttenuation_AtExit();  // 1417465a0
extern "C" const char DAT_14207ae08[];
extern "C" __declspec(thread) unsigned int tls_tag_768;

struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_1400174c0() {
  {
    TagScope g;
    SettingT_INISettingCollection_InitCollection()->Register(Setting_bUseQuadratic_bLightAttenuation);
  }
  crt_atexit(Setting_bUseQuadratic_bLightAttenuation_AtExit);
}
