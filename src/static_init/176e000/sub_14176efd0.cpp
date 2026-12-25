// name: Setting_fDamagedMagickaRegenDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a96d8 is the setting "fDamagedMagickaRegenDelay")
// Initializes global GameSettingCollection setting object via vtable call, then runs sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a96d8;

extern "C" void sub_14176efd0(void) {
  try {
    DAT_1420a96d8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a96d8);
    ((Setting*)&DAT_1420a96d8)->Destroy();
  } catch (...) {
    throw;
  }
}
