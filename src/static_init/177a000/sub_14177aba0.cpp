// name: Setting_fQuestCinematicObjectiveScrollTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adc98 is the setting "fQuestCinematicObjectiveScrollTime")
// Static-init thunk for GameSettingCollection setting: set vtable, register via vfunc +0x10, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420adc98;

extern "C" void sub_14177aba0() {
  try {
    DAT_1420adc98 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420adc98);
    ((Setting*)&DAT_1420adc98)->Destroy();
  } catch (...) {
    throw;
  }
}
