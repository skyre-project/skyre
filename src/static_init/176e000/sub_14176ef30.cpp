// name: Setting_fDamagedAVRegenDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a96a8 is the setting "fDamagedAVRegenDelay")
// sub_14176ef30: set global GameSettingCollection setting vtable, register it via vfunc +0x10 and sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a96a8;

extern "C" void sub_14176ef30() {
  try {
    DAT_1420a96a8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a96a8);
    ((Setting*)&DAT_1420a96a8)->Destroy();
  } catch (...) {
    throw;
  }
}
