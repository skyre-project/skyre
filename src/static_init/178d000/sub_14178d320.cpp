// name: Setting_fWeaponBloodFadeDuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2fa8 is the setting "fWeaponBloodFadeDuration")
// Sets DAT_1420b2fa8 to a vtable pointer, calls virtual slot 2 on sub_1401499e0() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b2fa8;

extern "C" void sub_14178d320() {
  try {
    DAT_1420b2fa8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b2fa8);
    ((Setting*)&DAT_1420b2fa8)->Destroy();
  } catch (...) {
    throw;
  }
}
