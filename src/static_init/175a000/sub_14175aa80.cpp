// name: Setting_fCombatCoverRangeMinActiveMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a25b8 is the setting "fCombatCoverRangeMinActiveMult")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a25b8;
namespace {
struct Guard {
  ~Guard() { ((Setting*)&DAT_1420a25b8)->Destroy(); }
};
}
// SettingT<GameSettingCollection> init: set vptr on global, dispatch slot 2 on the collection, then cleanup.
extern "C" void sub_14175aa80() {
  Guard g;
  DAT_1420a25b8 = vtbl_1417e0360;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_1420a25b8);
}
