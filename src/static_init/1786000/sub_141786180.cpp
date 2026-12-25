// name: Setting_sRepairSkillTooLow_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad4a0 is the setting "sRepairSkillTooLow")
// Stores a vtable pointer into a global settings object, calls a virtual method on the singleton returned by sub_1401499e0, then calls sub_140fc2320 on the object.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1420ad4a0[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141786180() {
  try {
    *(void**)DAT_1420ad4a0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420ad4a0);
    ((Setting*)DAT_1420ad4a0)->Destroy();
  } catch (...) {
    throw;
  }
}
