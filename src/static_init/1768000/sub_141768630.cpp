// name: Setting_fMovementTargetAvoidRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a48a8 is the setting "fMovementTargetAvoidRadius")
// sub_141768630: store vtable ptr into global, virtual-call on sub_1401499e0() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a48a8;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141768630() {
  try {
    DAT_1420a48a8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a48a8);
    ((Setting*)&DAT_1420a48a8)->Destroy();
  } catch (...) {
    throw;
  }
}
