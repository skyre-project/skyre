// name: Setting_fExpressionChangePerSec_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b02f8 is the setting "fExpressionChangePerSec")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b02f8;

// Init SettingT<GameSettingCollection> global vtable slot, dispatch vfunc+0x10, then call sub_140fc2320.
extern "C" void sub_141789210() {
  try {
    DAT_1420b02f8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_1420b02f8);
    ((Setting*)&DAT_1420b02f8)->Destroy();
  } catch (...) {
    throw;
  }
}
