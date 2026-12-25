// name: Setting_sArmor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afea0 is the setting "sArmor")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420afea0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
namespace {
struct Cleanup { ~Cleanup() { ((Setting*)&DAT_1420afea0)->Destroy(); } };
}
extern "C" void sub_14177c400() {
  DAT_1420afea0 = SettingT_GameSettingCollection_vftable;
  Cleanup c;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(&DAT_1420afea0);
}
