// name: Setting_fEyeHeadingMinOffsetEmotionAngry_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b05c8 is the setting "fEyeHeadingMinOffsetEmotionAngry")
// Stores a vtable into DAT_1420b05c8, virtual-calls via sub_1401499e0's result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b05c8;

extern "C" void sub_141789440() {
  try {
    DAT_1420b05c8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b05c8);
    ((Setting*)&DAT_1420b05c8)->Destroy();
  } catch (...) {
    throw;
  }
}
