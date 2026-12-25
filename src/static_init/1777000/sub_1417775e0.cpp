// name: Setting_fMagicCEEnchantMagOffset_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab478 is the setting "fMagicCEEnchantMagOffset")
// SettingT<GameSettingCollection> static-init thunk: publish vftable, register via vslot 0x10, dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab478;

extern "C" void sub_1417775e0(void) {
  try {
    DAT_1420ab478 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420ab478);
    ((Setting*)&DAT_1420ab478)->Destroy();
  } catch (...) {
    throw;
  }
}
