// name: Setting_fCombatCollectAlliesTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6918 is the setting "fCombatCollectAlliesTimer")
// Sets DAT_1420a6918 to the SettingT<GameSettingCollection> vftable, registers it via singleton vcall +0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6918;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

extern "C" void sub_141763400() {
  try {
    DAT_1420a6918 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a6918);
    ((Setting*)&DAT_1420a6918)->Destroy();
  } catch (...) {
    throw;
  }
}
