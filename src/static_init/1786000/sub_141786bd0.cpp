// name: Setting_sSaveGameDeviceError_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac240 is the setting "sSaveGameDeviceError")
// sub_141786bd0: set SettingT vftable into global, virtual-call on singleton with it, then release it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac240;

extern "C" void sub_141786bd0(void) {
  try {
    DAT_1420ac240 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ac240);
    ((Setting*)&DAT_1420ac240)->Destroy();
  } catch (...) { throw; }
}
