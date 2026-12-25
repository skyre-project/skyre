// name: Setting_sRSMBrowForward_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae0a0 is the setting "sRSMBrowForward")
// sub_1417848d0: init GameSettingCollection setting global (vtbl store, vcall +0x10 on singleton, cleanup).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae0a0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417848d0() {
  try {
    Setting_sRSMBrowForward = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&Setting_sRSMBrowForward);
    ((Setting*)&Setting_sRSMBrowForward)->Destroy();
  } catch (...) {
    throw;
  }
}
