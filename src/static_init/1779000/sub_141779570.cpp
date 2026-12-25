// name: Setting_fShockBoltsRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab550 is the setting "fShockBoltsRadius")
// Stores SettingT<GameSettingCollection> vptr into global, calls vfunc+0x10 on singleton, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420ab550[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141779570() {
  try {
    *(void**)DAT_1420ab550 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420ab550);
    ((Setting*)DAT_1420ab550)->Destroy();
  } catch (...) {
    throw;
  }
}
