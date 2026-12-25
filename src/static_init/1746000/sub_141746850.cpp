// name: Setting_iArmorWeightCuirass_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207afd0 is the setting "iArmorWeightCuirass")
// sub_141746850: store SettingT vtable into DAT_14207afd0, call vfunc+0x10 on the collection singleton, then destruct.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14207afd0;

extern "C" void sub_141746850() {
  try {
    DAT_14207afd0 = vtbl_1417e0360;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_14207afd0);
    ((Setting*)&DAT_14207afd0)->Destroy();
  } catch (...) {
    throw;
  }
}
