// name: Setting_fSkyCellRefProcessDistanceMult_Init  // src: EXE (the SettingT<GameSettingCollection> at 14207ba38 is the setting "fSkyCellRefProcessDistanceMult")
// Static-initializer thunk (tls-idx form): TagScope(TLS+0x768 = 0x66) around
// sub_1401499e0()->Register(&global), then atexit(dtor).  VA 0x14001a580, 116 bytes.
#include "static_init_scope_crt.h"
extern "C" Registry* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" void Setting_fSkyCellRefProcessDistanceMult_AtExit();  // 141748880
extern "C" const char DAT_14207ba38[];

extern "C" void sub_14001a580() {
  {
    TagScope g(0x66);
    GameSettingCollection_GetSingleton()->Register(DAT_14207ba38);
  }
  crt_atexit(Setting_fSkyCellRefProcessDistanceMult_AtExit);
}
