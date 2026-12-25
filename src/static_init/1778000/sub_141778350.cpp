// name: Setting_fMagicGuideSpacing_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aba90 is the setting "fMagicGuideSpacing")
// Set SettingT<GameSettingCollection> vtable into global, virtual-dispatch on singleton, then release.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420aba90;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141778350(void) {
  try {
    DAT_1420aba90 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420aba90);
    ((Setting*)&DAT_1420aba90)->Destroy();
  } catch (...) {
    throw;
  }
}
