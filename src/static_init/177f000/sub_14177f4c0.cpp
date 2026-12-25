// name: Setting_sFavorites_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad758 is the setting "sFavorites")
// Stores SettingT<GameSettingCollection> vtable into DAT_1420ad758, registers it with the GameSettingCollection singleton via vfunc +0x10, then tears it down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad758;

extern "C" void sub_14177f4c0() {
  try {
    DAT_1420ad758 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420ad758);
    ((Setting*)&DAT_1420ad758)->Destroy();
  } catch (...) {
    throw;
  }
}
