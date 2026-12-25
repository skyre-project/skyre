// name: Setting_fActorSwimBreathMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8bf8 is the setting "fActorSwimBreathMult")
// sub_14176df40: init GameSettingCollection setting-vtable global, invoke vfunc+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8bf8;

extern "C" void sub_14176df40(void) {
  try {
    DAT_1420a8bf8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a8bf8);
    ((Setting*)&DAT_1420a8bf8)->Destroy();
  } catch (...) {
    throw;
  }
}
