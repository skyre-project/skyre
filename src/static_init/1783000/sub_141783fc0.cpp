// name: Setting_sPleaseStandBy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae748 is the setting "sPleaseStandBy")
// sub_141783fc0: static-init thunk; stores GameSettingCollection vtable into DAT_1420ae748, calls vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320(&DAT_1420ae748).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420ae748;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141783fc0(void) {
  try {
    DAT_1420ae748 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420ae748);
    ((Setting*)&DAT_1420ae748)->Destroy();
  } catch (...) {
    throw;
  }
}
