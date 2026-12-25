// name: Setting_sHeavyArmorSink_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af5a0 is the setting "sHeavyArmorSink")
// sub_141780500: store SettingT<GameSettingCollection> vftable in global, call virtual on singleton, then destroy global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af5a0;

namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)&DAT_1420af5a0)->Destroy(); }
};
}

extern "C" void sub_141780500() {
  SettingGuard g;
  DAT_1420af5a0 = SettingT_GameSettingCollection_vftable;
  GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  obj->Remove(&DAT_1420af5a0);
}
