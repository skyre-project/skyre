// name: Setting_fSkillUsageLockPickAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa758 is the setting "fSkillUsageLockPickAverage")
// Stores a vtable into a global setting object, virtual-dispatches through sub_1401499e0's result, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa758;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141773ad0() {
  try {
    DAT_1420aa758 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420aa758);
    ((Setting*)&DAT_1420aa758)->Destroy();
  } catch (...) {
    throw;
  }
}
