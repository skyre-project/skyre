// name: Setting_sRSMEyeTypes_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adea8 is the setting "sRSMEyeTypes")
// sub_141785000: store SettingT<GameSettingCollection> vftable into global, call getter, vcall +0x10 on result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420adea8;

extern "C" void sub_141785000() {
  try {
    Setting_sRSMEyeTypes = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_sRSMEyeTypes);
    ((Setting*)&Setting_sRSMEyeTypes)->Destroy();
  } catch (...) {
    throw;
  }
}
