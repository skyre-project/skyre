// name: Setting_fEyePitchMinOffsetEmotionNeutral_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0658 is the setting "fEyePitchMinOffsetEmotionNeutral")
// Stores a vtable pointer into DAT_1420b0658, dispatches vslot 0x10 on sub_1401499e0()'s result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0658;

extern "C" void sub_141789850(void) {
  try {
    DAT_1420b0658 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420b0658);
    ((Setting*)&DAT_1420b0658)->Destroy();
  } catch (...) {
    throw;
  }
}
