// name: Setting_fDetectionCommentTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fa38 is the setting "fDetectionCommentTimer")
// sub_141752100: init SettingT<GameSettingCollection> global, call vfunc+0x10 on getter result, then sub_140fc2320 on it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209fa38;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141752100(void) {
  try {
    DAT_14209fa38 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209fa38);
    ((Setting*)&DAT_14209fa38)->Destroy();
  } catch (...) {
    throw;
  }
}
