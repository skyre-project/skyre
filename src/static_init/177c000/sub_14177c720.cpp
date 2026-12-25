// name: Setting_sAutoSaveDisabledDueToLackOfSpace_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac210 is the setting "sAutoSaveDisabledDueToLackOfSpace")
// Sets SettingT<GameSettingCollection> vftable on global, registers it via singleton vcall, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" void* DAT_1420ac210;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14177c720() {
  try {
    DAT_1420ac210 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ac210);
    ((Setting*)&DAT_1420ac210)->Destroy();
  } catch (...) {
    throw;
  }
}
