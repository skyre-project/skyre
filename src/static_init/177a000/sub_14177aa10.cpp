// name: Setting_fQuestCinematicCharacterRemain_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adc20 is the setting "fQuestCinematicCharacterRemain")
// Stores SettingT<GameSettingCollection> vftable into global, calls getter + vslot 0x10 on it, then calls Setting teardown on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420adc20;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177aa10() {
  try {
    DAT_1420adc20 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420adc20);
    ((Setting*)&DAT_1420adc20)->Destroy();
  } catch (...) {
    throw;
  }
}
