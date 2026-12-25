// name: Setting_fEyePitchMaxOffsetEmotionNeutral_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0640 is the setting "fEyePitchMaxOffsetEmotionNeutral")
// Sets DAT_1420b0640 to the SettingT vtable, calls a virtual slot +0x10 on sub_1401499e0()'s result with the global's address, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0640;

extern "C" void sub_1417896c0() {
  try {
    DAT_1420b0640 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b0640);
    ((Setting*)&DAT_1420b0640)->Destroy();
  } catch (...) {
    throw;
  }
}
