// name: Setting_sGold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abd48 is the setting "sGold")
// Sets GameSettingCollection setting vtable into global, calls singleton vfunc+0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420abd48;

extern "C" void sub_14177fbf0() {
  try {
    DAT_1420abd48 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove((void*)&DAT_1420abd48);
    ((Setting*)&DAT_1420abd48)->Destroy();
  } catch (...) {
    throw;
  }
}
