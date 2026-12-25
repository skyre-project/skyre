// name: Setting_fGameplayImpulseMultBiped_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9e70 is the setting "fGameplayImpulseMultBiped")
// Stores a SettingT vtable into DAT_1420a9e70, invokes a virtual on the settings singleton with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a9e70;

extern "C" void sub_14176ff20() {
  try {
    DAT_1420a9e70 = vtbl_1417e0360;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420a9e70);
    ((Setting*)&DAT_1420a9e70)->Destroy();
  } catch (...) {
    throw;
  }
}
