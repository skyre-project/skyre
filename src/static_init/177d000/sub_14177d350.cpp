// name: Setting_sChemsWornOff_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac990 is the setting "sChemsWornOff")
// sub_14177d350: static-init thunk registering GameSettingCollection setting at DAT_1420ac990, then sub_140fc2320 tail.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac990;

extern "C" void sub_14177d350() {
  try {
    DAT_1420ac990 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ac990);
    ((Setting*)&DAT_1420ac990)->Destroy();
  } catch (...) {
    throw;
  }
}
