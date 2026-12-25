// name: Setting_fMusicFinaleCrossFadeTimeOut_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 14207e358 is the setting "fMusicFinaleCrossFadeTimeOut:Audio")
// Static-initializer thunk (tls-idx form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&global), then atexit(dtor).  VA 0x14001ca50, 116 bytes.
#include "static_init_scope_crt.h"
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void Setting_fMusicFinaleCrossFadeTimeOut_Audio_AtExit();  // 14174a000
extern "C" const char DAT_14207e358[];

extern "C" void sub_14001ca50() {
  {
    TagScope g(0x66);
    SettingT_INISettingCollection_InitCollection()->Register(DAT_14207e358);
  }
  crt_atexit(Setting_fMusicFinaleCrossFadeTimeOut_Audio_AtExit);
}
