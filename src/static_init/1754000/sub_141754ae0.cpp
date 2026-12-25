// name: Setting_fSandBoxExtraDialogueRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a08f0 is the setting "fSandBoxExtraDialogueRange")
// Static-init thunk: sets up the GameSettingCollection SettingT global, registers it via vfunc +0x10, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a08f0;

extern "C" void sub_141754ae0() {
  try {
    DAT_1420a08f0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a08f0);
    ((Setting*)&DAT_1420a08f0)->Destroy();
  } catch (...) {
    throw;
  }
}
