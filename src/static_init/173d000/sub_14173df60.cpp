// name: Setting_fLeveledActorMultHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420775f0 is the setting "fLeveledActorMultHard")
// Stores SettingT vftable into DAT_1420775f0, calls virtual slot +0x10 on the singleton, then tears down the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420775f0[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_14173df60(void) {
  try {
    *(void**)DAT_1420775f0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)DAT_1420775f0);
    ((Setting*)DAT_1420775f0)->Destroy();
  } catch (...) {
    throw;
  }
}
