// name: Setting_sSaveGameContentIsMissing_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac228 is the setting "sSaveGameContentIsMissing")
// Sets the global settings vtable, calls a virtual registrar on the getter result, then calls the teardown on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac228;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141786ae0(void) {
  try {
    DAT_1420ac228 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420ac228);
    ((Setting*)&DAT_1420ac228)->Destroy();
  } catch (...) {
    throw;
  }
}
