// name: Setting_sRadioSignalLost_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acc90 is the setting "sRadioSignalLost")
// sub_141785be0: static-init thunk that stores a SettingT vftable into a global, calls a getter and virtual slot 0x10, then tears the global down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420acc90;

extern "C" void sub_141785be0() {
  try {
    DAT_1420acc90 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420acc90);
    ((Setting*)&DAT_1420acc90)->Destroy();
  } catch (...) {
    throw;
  }
}
