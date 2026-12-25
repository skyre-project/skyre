// name: Setting_sNoFastTravelUndiscovered_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acb10 is the setting "sNoFastTravelUndiscovered")
// sub_141782990: stores SettingT vtable into DAT_1420acb10, registers it via getter vfunc+0x10, tears down at scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420acb10;
namespace {
struct Guard {
  ~Guard() { ((Setting*)&DAT_1420acb10)->Destroy(); }
};
}
extern "C" void sub_141782990() {
  Guard g;
  DAT_1420acb10 = SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_1420acb10);
}
