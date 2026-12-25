// name: Setting_fVATSTargetFOVMultFarDist_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6258 is the setting "fVATSTargetFOVMultFarDist")
// sub_14176b600: init global SettingT vtable, call collection vfunc+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6258;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176b600() {
  try {
    DAT_1420a6258 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a6258);
    ((Setting*)&DAT_1420a6258)->Destroy();
  } catch (...) {
    throw;
  }
}
