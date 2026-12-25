// name: Setting_fPotionT2RetDurMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9288 is the setting "fPotionT2RetDurMult")
// sub_141773300: static init of SettingT<GameSettingCollection> global; registers via collection vfunc +0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9288;

extern "C" void sub_141773300() {
  try {
    DAT_1420a9288 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a9288);
    ((Setting*)&DAT_1420a9288)->Destroy();
  } catch (...) {
    throw;
  }
}
