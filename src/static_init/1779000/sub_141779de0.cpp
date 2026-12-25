// name: Setting_fWortStrMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab100 is the setting "fWortStrMult")
// sub_141779de0: init static setting vtable, virtual call on singleton, then sub_140fc2320 on the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab100;

extern "C" void sub_141779de0() {
  try {
    DAT_1420ab100 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ab100);
    ((Setting*)&DAT_1420ab100)->Destroy();
  } catch (...) {
    throw;
  }
}
