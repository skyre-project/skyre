// name: Setting_iObjectivesWaitTime_Interface_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420bacc8 is the setting "iObjectivesWaitTime:Interface")
// sub_1417a6970: init GameSettingCollection setting global (vtbl store), vcall singleton +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420bacc8;

extern "C" void sub_1417a6970(void) {
  try {
    DAT_1420bacc8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420bacc8);
    ((Setting*)&DAT_1420bacc8)->Destroy();
  } catch (...) {
    throw;
  }
}
