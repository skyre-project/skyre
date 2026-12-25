// name: Setting_iXPRewardSpeechChallengeVeryEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b2898 is the setting "iXPRewardSpeechChallengeVeryEasy")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b2898;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
// sub_14178cb50: set GameSettingCollection setting vtable global, dispatch vslot+0x10 on sub_1401499e0() result, then call sub_140fc2320.
extern "C" void sub_14178cb50() {
  try {
    DAT_1420b2898 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b2898);
    ((Setting*)&DAT_1420b2898)->Destroy();
  } catch (...) {
    throw;
  }
}
