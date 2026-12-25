// name: Setting_fVATSCameraDollyMin_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207beb8 is the setting "fVATSCameraDollyMin")
// Static-initializer thunk (tls-idx form): TagScope(TLS+0x768 = 0x66) around
// sub_1401499e0()->Register(&global), then atexit(dtor).  VA 0x14001c220, 116 bytes.
#include "static_init_scope_crt.h"
extern "C" Registry* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" void Setting_fVATSCameraDollyMin_AtExit();  // 141749a40
extern "C" const char DAT_14207beb8[];

extern "C" void sub_14001c220() {
  {
    TagScope g(0x66);
    GameSettingCollection_GetSingleton()->Register(DAT_14207beb8);
  }
  crt_atexit(Setting_fVATSCameraDollyMin_AtExit);
}
