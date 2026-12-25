// name: Setting_sDismemberRobotParticleDefault_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a66d8 is the setting "sDismemberRobotParticleDefault")
// Static-init thunk: installs SettingT<GameSettingCollection> vtable into DAT_1420a66d8, registers it via collection vfunc +0x10, then tears it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a66d8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingScope {
  ~SettingScope() { ((Setting*)&DAT_1420a66d8)->Destroy(); }
};
}

extern "C" void sub_14176dae0() {
  SettingScope g;
  DAT_1420a66d8 = (void*)vtbl_1417e0360;
  GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v->Remove(&DAT_1420a66d8);
}
