// name: Setting_fRumbleBlockStrength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a97b0 is the setting "fRumbleBlockStrength")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a97b0;
namespace {
struct Guard {
  ~Guard() { ((Setting*)&DAT_1420a97b0)->Destroy(); }
};
}
extern "C" void sub_1417736c0() {
  Guard g;
  DAT_1420a97b0 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v->Remove((void*)&DAT_1420a97b0);
}
