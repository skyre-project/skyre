// name: Setting_fOutOfBreathStaminaRegenDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8b80 is the setting "fOutOfBreathStaminaRegenDelay")
// Stores SettingT<GameSettingCollection> vtable into global, calls singleton vfunc+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8b80;

extern "C" void sub_1417718c0() {
  try {
    DAT_1420a8b80 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420a8b80);
    ((Setting*)&DAT_1420a8b80)->Destroy();
  } catch (...) {
    throw;
  }
}
