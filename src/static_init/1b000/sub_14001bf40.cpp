// name: Setting_fDragonLandingZoneClearRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207bdf0 is the setting "fDragonLandingZoneClearRadius")
// Static-initializer thunk (tls-idx form): TagScope(TLS+0x768 = 0x66) around
// sub_1401499e0()->Register(&global), then atexit(dtor).  VA 0x14001bf40, 116 bytes.
#include "static_init_scope_crt.h"
extern "C" Registry* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" void Setting_fDragonLandingZoneClearRadius_AtExit();  // 1417498a0
extern "C" const char DAT_14207bdf0[];

extern "C" void sub_14001bf40() {
  {
    TagScope g(0x66);
    GameSettingCollection_GetSingleton()->Register(DAT_14207bdf0);
  }
  crt_atexit(Setting_fDragonLandingZoneClearRadius_AtExit);
}
