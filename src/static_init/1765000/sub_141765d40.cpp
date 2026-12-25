// name: Setting_fDamageArmConditionBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7128 is the setting "fDamageArmConditionBase")
// sub_141765d40: stores SettingT<GameSettingCollection> vftable into global, calls getter and virtual method with it, then finalizes the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7128;
namespace {
struct Guard { ~Guard() { ((Setting*)&DAT_1420a7128)->Destroy(); } };
}
extern "C" void sub_141765d40() {
  Guard g;
  DAT_1420a7128 = SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_1420a7128);
}
