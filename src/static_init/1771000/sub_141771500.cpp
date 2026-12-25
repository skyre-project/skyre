// name: Setting_fMoveSprintMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa4b8 is the setting "fMoveSprintMult")
// sub_141771500: init SettingT<GameSettingCollection> global vftable, call vfunc+0x10 on singleton, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" void* DAT_1420aa4b8;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141771500() {
  try {
    DAT_1420aa4b8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aa4b8);
    ((Setting*)&DAT_1420aa4b8)->Destroy();
  } catch (...) {
    throw;
  }
}
