// name: Setting_fGunSpreadHeadMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7728 is the setting "fGunSpreadHeadMult")
// Stores the GameSettingCollection vftable into a global, calls its virtual slot +0x10, then tears down the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7728;
namespace {
struct SettingScope {
  ~SettingScope() { ((Setting*)&DAT_1420a7728)->Destroy(); }
};
}
extern "C" void sub_141767410() {
  SettingScope g;
  DAT_1420a7728 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_1420a7728);
}
