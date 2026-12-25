// name: Setting_sExpert_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae7c0 is the setting "sExpert")
// Stores SettingT<GameSettingCollection> vftable into global, calls virtual init on sub_1401499e0() result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420ae7c0;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14177f290(void) {
  try {
    Setting_sExpert = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&Setting_sExpert);
    ((Setting*)&Setting_sExpert)->Destroy();
  } catch (...) {
    throw;
  }
}
