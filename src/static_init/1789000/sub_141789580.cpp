// name: Setting_fEyeHeadingMinOffsetEmotionSad_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0568 is the setting "fEyeHeadingMinOffsetEmotionSad")
// sub_141789580: store vtable into global, virtual call +0x10 on singleton, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0568;

extern "C" void sub_141789580() {
  try {
    DAT_1420b0568 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b0568);
    ((Setting*)&DAT_1420b0568)->Destroy();
  } catch (...) {
    throw;
  }
}
