// name: Setting_fEyeHeadingMinOffsetEmotionNeutral_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0688 is the setting "fEyeHeadingMinOffsetEmotionNeutral")
// Stores SettingT<GameSettingCollection> vtable into global, calls vslot+0x10 on the settings singleton, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0688;

extern "C" void sub_141789530() {
  try {
    DAT_1420b0688 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420b0688);
    ((Setting*)&DAT_1420b0688)->Destroy();
  } catch (...) {
    throw;
  }
}
