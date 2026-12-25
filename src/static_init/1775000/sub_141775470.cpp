// name: Setting_iClassBard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9900 is the setting "iClassBard")
// Init thunk: stores SettingT<GameSettingCollection> vftable into global, registers it with the settings collection, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9900;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141775470() {
  try {
    DAT_1420a9900 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a9900);
    ((Setting*)&DAT_1420a9900)->Destroy();
  } catch (...) {
    throw;
  }
}
