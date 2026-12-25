// name: Setting_fGameplaySpeakingEmotionMaxChangeValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9f48 is the setting "fGameplaySpeakingEmotionMaxChangeValue")
// sub_141770100: stores SettingT<GameSettingCollection> vtable into global, calls virtual +0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9f48;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141770100(void) {
  try {
    DAT_1420a9f48 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a9f48);
    ((Setting*)&DAT_1420a9f48)->Destroy();
  } catch (...) {
    throw;
  }
}
