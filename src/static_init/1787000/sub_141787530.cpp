// name: Setting_sSingleDragonSoulCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af030 is the setting "sSingleDragonSoulCount")
// sub_141787530: sets DAT_1420af030 to a SettingT vftable, calls vslot+0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af030;

namespace {
struct Guard {
  ~Guard() { ((Setting*)&DAT_1420af030)->Destroy(); }
};
}

extern "C" void sub_141787530() {
  DAT_1420af030 = (void*)SettingT_GameSettingCollection_vftable;
  Guard g;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(&DAT_1420af030);
}
