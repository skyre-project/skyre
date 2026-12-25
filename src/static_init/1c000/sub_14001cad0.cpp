// name: Setting_fMusicUnDuckingSeconds_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 14207e328 is the setting "fMusicUnDuckingSeconds:Audio")
// Static-initializer thunk (tls-idx form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&global), then atexit(dtor).  VA 0x14001cad0, 116 bytes.
#include "static_init_scope_crt.h"
#include "global_names.h"  // global names
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void Setting_fMusicUnDuckingSeconds_Audio_AtExit();  // 14174a050
extern "C" const char DAT_14207e328[];

extern "C" void sub_14001cad0() {
  {
    TagScope g(0x66);
    SettingT_INISettingCollection_InitCollection()->Register(fMusicUnDuckingSeconds);
  }
  crt_atexit(Setting_fMusicUnDuckingSeconds_Audio_AtExit);
}
