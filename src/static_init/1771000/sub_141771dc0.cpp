// name: Setting_fPerkLightArmorJourneymanDamageMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8aa8 is the setting "fPerkLightArmorJourneymanDamageMult")
// Stores SettingT<GameSettingCollection> vtable into global, invokes virtual +0x10 on singleton with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a8aa8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141771dc0() {
  try {
    DAT_1420a8aa8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a8aa8);
    ((Setting*)&DAT_1420a8aa8)->Destroy();
  } catch (...) {
    throw;
  }
}
