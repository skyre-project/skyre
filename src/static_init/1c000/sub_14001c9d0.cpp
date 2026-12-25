// name: Setting_fMusicFinaleCrossFadeTimeIn_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 14207e340 is the setting "fMusicFinaleCrossFadeTimeIn:Audio")
// Static-initializer thunk (tls-idx form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&global), then atexit(dtor).  VA 0x14001c9d0, 116 bytes.
#include "static_init_scope_crt.h"
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void Setting_fMusicFinaleCrossFadeTimeIn_Audio_AtExit();  // 141749fb0
extern "C" const char DAT_14207e340[];

extern "C" void sub_14001c9d0() {
  {
    TagScope g(0x66);
    SettingT_INISettingCollection_InitCollection()->Register(DAT_14207e340);
  }
  crt_atexit(Setting_fMusicFinaleCrossFadeTimeIn_Audio_AtExit);
}
