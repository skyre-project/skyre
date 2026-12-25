// name: Setting_fWeaponConditionRateOfFire8_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5958 is the setting "fWeaponConditionRateOfFire8")
// Stores a vtable pointer into a global, dispatches a virtual call on sub_1401499e0()'s result, then releases the global via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5958;

namespace {
struct Release {
  ~Release() { ((Setting*)&DAT_1420a5958)->Destroy(); }
};
}

extern "C" void sub_14176c1e0(void) {
  Release g;
  DAT_1420a5958 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_1420a5958);
}
