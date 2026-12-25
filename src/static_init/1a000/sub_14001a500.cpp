// name: Setting_fSeenDataUpdateRadius_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207b9d8 is the setting "fSeenDataUpdateRadius")
// Static-initializer thunk (tls-idx form): TagScope(TLS+0x768 = 0x66) around
// sub_1401499e0()->Register(&global), then atexit(dtor).  VA 0x14001a500, 116 bytes.
#include "static_init_scope_crt.h"
extern "C" Registry* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" void Setting_fSeenDataUpdateRadius_AtExit();  // 141748830
extern "C" const char DAT_14207b9d8[];

extern "C" void sub_14001a500() {
  {
    TagScope g(0x66);
    GameSettingCollection_GetSingleton()->Register(DAT_14207b9d8);
  }
  crt_atexit(Setting_fSeenDataUpdateRadius_AtExit);
}
