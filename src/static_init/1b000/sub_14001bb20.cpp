// name: Setting_iCalcLevelAdjustDown_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207bcc0 is the setting "iCalcLevelAdjustDown")
// Static-initializer thunk (tls-addr-in-reg form): TagScope(TLS+0x768 = 0x66) around
// sub_1401499e0()->Register(&global), then atexit(dtor).  VA 0x14001bb20, 106 bytes.
#include "static_init_scope_crt.h"
extern "C" Registry* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" void Setting_iCalcLevelAdjustDown_AtExit();  // 141749600
extern "C" const char DAT_14207bcc0[];

extern "C" void sub_14001bb20() {
  {
    TagScope g(0x66);
    GameSettingCollection_GetSingleton()->Register(DAT_14207bcc0);
  }
  crt_atexit(Setting_iCalcLevelAdjustDown_AtExit);
}
