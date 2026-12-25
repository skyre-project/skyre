// name: Setting_fCombatDialogueAllyKilledDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4f50 is the setting "fCombatDialogueAllyKilledDistanceMult")
// sub_1417638b0: init global GameSettingCollection setting, dispatch vfunc+0x10 on singleton, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420a4f50[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417638b0(void) {
  try {
    *(void**)DAT_1420a4f50 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420a4f50);
    ((Setting*)DAT_1420a4f50)->Destroy();
  } catch (...) {
    throw;
  }
}
