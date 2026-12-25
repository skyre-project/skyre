// name: Setting_fMusicDuckingSeconds_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 14207e310 is the setting "fMusicDuckingSeconds:Audio")
// Static-initializer thunk (tls-idx form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&global), then atexit(dtor).  VA 0x14001c950, 116 bytes.
#include "static_init_scope_crt.h"
#include "global_names.h"  // global names
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void Setting_fMusicDuckingSeconds_Audio_AtExit();  // 141749f60
extern "C" const char DAT_14207e310[];

extern "C" void sub_14001c950() {
  {
    TagScope g(0x66);
    SettingT_INISettingCollection_InitCollection()->Register(fMusicDuckingSeconds);
  }
  crt_atexit(Setting_fMusicDuckingSeconds_Audio_AtExit);
}
