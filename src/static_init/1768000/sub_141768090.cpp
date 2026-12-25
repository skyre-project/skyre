// name: Setting_fKnockdownCurrentHealthThreshold_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7950 is the setting "fKnockdownCurrentHealthThreshold")
// sub_141768090: init DAT_1420a7950 with SettingT<GameSettingCollection> vftable, call vfunc+0x10 on singleton, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7950;

extern "C" void sub_141768090(void) {
  try {
    DAT_1420a7950 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a7950);
    ((Setting*)&DAT_1420a7950)->Destroy();
  } catch (...) {
    throw;
  }
}
