// name: Setting_fCombatSneak1HAxeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b3d8 is the setting "fCombatSneak1HAxeMult")
// sub_1417473e0: set global vptr to 0x1417e0360, call getter, vcall +0x10 on result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14207b3d8;
extern "C" char DAT_1417e0360[];

extern "C" void sub_1417473e0(void) {
  try {
    DAT_14207b3d8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14207b3d8);
    ((Setting*)&DAT_14207b3d8)->Destroy();
  } catch (...) {
    throw;
  }
}
