// name: Setting_fPlayerVelocitySampleTime_Init  // src: EXE (the SettingT<GameSettingCollection> at 1420b7330 is the setting "fPlayerVelocitySampleTime")
// Static-initializer thunk (tls-idx form): TagScope(TLS+0x768 = 0x66) around
// sub_1401499e0()->Register(&desc), then atexit(dtor).  VA 0x1400a5f30, 116 bytes.
#include "static_init_scope.h"
extern "C" Registry* GameSettingCollection_GetSingleton();  // 1401499e0
extern "C" void dtor_14179c6b0();
extern "C" const char desc_1420b7330[];

extern "C" void sub_1400a5f30() {
  {
    TagScope g(0x66);
    GameSettingCollection_GetSingleton()->Register(desc_1420b7330);
  }
  atexit(dtor_14179c6b0);
}
