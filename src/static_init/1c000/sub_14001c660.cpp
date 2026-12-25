// name: Setting_iMessageBoxMaxItems_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207e2e0 is the setting "iMessageBoxMaxItems")
// Static-initializer thunk (tls-addr-in-reg form): TagScope(TLS+0x768 = 0x66) around
// sub_1401499e0()->Register(&global), then atexit(dtor).  VA 0x14001c660, 106 bytes.
#include "static_init_scope_crt.h"
extern "C" Registry* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" void Setting_iMessageBoxMaxItems_AtExit();  // 141749ea0
extern "C" const char DAT_14207e2e0[];

extern "C" void sub_14001c660() {
  {
    TagScope g(0x66);
    GameSettingCollection_GetSingleton()->Register(DAT_14207e2e0);
  }
  crt_atexit(Setting_iMessageBoxMaxItems_AtExit);
}
