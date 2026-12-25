// name: Setting_fReflectedAbsorbChanceReduction_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab880 is the setting "fReflectedAbsorbChanceReduction")
// Stores SettingT<GameSettingCollection> vtable into global, registers via vfunc +0x10, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_1420ab880;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417793e0(void) {
  try {
    DAT_1420ab880 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420ab880);
    ((Setting*)&DAT_1420ab880)->Destroy();
  } catch (...) {
    throw;
  }
}
