// name: Setting_fQuestCinematicCharacterFadeInDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adc38 is the setting "fQuestCinematicCharacterFadeInDelay")
// sub_14177a970: stores SettingT<GameSettingCollection> vtable into DAT_1420adc38, calls getter, virtual slot 0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420adc38;

extern "C" void sub_14177a970(void) {
  try {
    DAT_1420adc38 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420adc38);
    ((Setting*)&DAT_1420adc38)->Destroy();
  } catch (...) {
    throw;
  }
}
