// name: Setting_fAIEnergyLevelBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209faf8 is the setting "fAIEnergyLevelBase")
// sub_14174f680: init GameSettingCollection setting-vtable global, dispatch vfunc+0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_14209faf8;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14174f680(void) {
  try {
    DAT_14209faf8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209faf8);
    ((Setting*)&DAT_14209faf8)->Destroy();
  } catch (...) {
    throw;
  }
}
