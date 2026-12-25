// name: Setting_fJumpFallHeightMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8898 is the setting "fJumpFallHeightMult")
// Registers the GameSettingCollection setting (SettingT vtable global) via vfunc +0x10, then finalizes it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8898;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void sub_1417707e0() {
  try {
    DAT_1420a8898 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a8898);
    ((Setting*)&DAT_1420a8898)->Destroy();
  } catch (...) {
    throw;
  }
}
