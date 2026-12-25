// name: Setting_fLockPositionYWide_Interface_Init  // src: EXE (the SettingT<INISettingCollection> at 1420bb020 is the setting "fLockPositionYWide:Interface")
// Static-initializer thunk (tls-idx form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&global), then atexit(dtor).
// VA 0x1400ba150, 116 bytes.
#include "global_names.h"  // global names
struct Registry { virtual void v0(); virtual void Register(const void* tag); };
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" int crt_atexit(void (*)());  // 1415a7930: atexit
extern "C" void dtor_1417a78f0();
extern "C" const char DAT_1420bb020[];
extern "C" __declspec(thread) unsigned int tls_tag_768;
struct TagScope {
  unsigned int saved;
  TagScope() : saved(tls_tag_768) { tls_tag_768 = 0x66; }
  ~TagScope() { tls_tag_768 = saved; }
};

extern "C" void sub_1400ba150() {
  {
    TagScope g;
    SettingT_INISettingCollection_InitCollection()->Register(Setting_fLockPositionYWide_Interface);
  }
  crt_atexit(dtor_1417a78f0);
}
