// name: Setting_iArmorWeightBoots_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b018 is the setting "iArmorWeightBoots")
// Installs GameSettingCollection vtable into global, dispatches vfunc+0x10 on the singleton, then calls sub_140fc2320 on the setting slot.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207b018;

extern "C" void sub_141746800() {
  try {
    DAT_14207b018 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14207b018);
    ((Setting*)&DAT_14207b018)->Destroy();
  } catch (...) {
    throw;
  }
}
