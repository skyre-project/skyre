// name: Setting_iXPLevelSpeechChallengeAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2850 is the setting "iXPLevelSpeechChallengeAverage")
// sub_14178c290: stores SettingT<GameSettingCollection> vtable into global, calls virtual +0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420b2850;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14178c290() {
  try {
    DAT_1420b2850 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b2850);
    ((Setting*)&DAT_1420b2850)->Destroy();
  } catch (...) {
    throw;
  }
}
