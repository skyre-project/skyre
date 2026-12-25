// name: Setting_fAIHeadTrackDialogueResetPositionTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a00f8 is the setting "fAIHeadTrackDialogueResetPositionTimer")
// sub_14174fb80: store SettingT<GameSettingCollection> vtable into global, call getter and vslot+0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a00f8;

extern "C" void sub_14174fb80() {
  try {
    DAT_1420a00f8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a00f8);
    ((Setting*)&DAT_1420a00f8)->Destroy();
  } catch (...) {
    throw;
  }
}
