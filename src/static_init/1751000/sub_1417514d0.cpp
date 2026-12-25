// name: Setting_fBleedoutDefault_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a13a0 is the setting "fBleedoutDefault")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a13a0[];

extern "C" void sub_1417514d0() {
  try {
    *(void**)DAT_1420a13a0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(DAT_1420a13a0);
    ((Setting*)DAT_1420a13a0)->Destroy();
  } catch (...) {
    throw;
  }
}
