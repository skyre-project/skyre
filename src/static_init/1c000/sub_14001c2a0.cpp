// name: Setting_fVATSCameraDollyTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207bea0 is the setting "fVATSCameraDollyTime")
// Static-initializer thunk (tls-idx form): TagScope(TLS+0x768 = 0x66) around
// sub_1401499e0()->Register(&global), then atexit(dtor).  VA 0x14001c2a0, 116 bytes.
#include "static_init_scope_crt.h"
extern "C" Registry* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" void Setting_fVATSCameraDollyTime_AtExit();  // 141749a90
extern "C" const char DAT_14207bea0[];

extern "C" void sub_14001c2a0() {
  {
    TagScope g(0x66);
    GameSettingCollection_GetSingleton()->Register(DAT_14207bea0);
  }
  crt_atexit(Setting_fVATSCameraDollyTime_AtExit);
}
