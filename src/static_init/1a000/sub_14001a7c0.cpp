// name: Setting_sDefaultCubeMap_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207ba50 is the setting "sDefaultCubeMap")
// Static-initializer thunk (tls-addr-in-reg form): TagScope(TLS+0x768 = 0x66) around
// sub_1401499e0()->Register(&global), then atexit(dtor).  VA 0x14001a7c0, 106 bytes.
#include "static_init_scope_crt.h"
extern "C" Registry* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" void Setting_sDefaultCubeMap_AtExit();  // 141748a10
extern "C" const char DAT_14207ba50[];

extern "C" void sub_14001a7c0() {
  {
    TagScope g(0x66);
    GameSettingCollection_GetSingleton()->Register(DAT_14207ba50);
  }
  crt_atexit(Setting_sDefaultCubeMap_AtExit);
}
