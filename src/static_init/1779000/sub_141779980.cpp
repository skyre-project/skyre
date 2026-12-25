// name: Setting_fShockGlowColorG_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab640 is the setting "fShockGlowColorG")
// sub_141779980: set SettingT<GameSettingCollection> vtable into global, virtual-call on singleton, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <stddef.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab640;
namespace {
struct Guard {
  ~Guard() { ((Setting*)&DAT_1420ab640)->Destroy(); }
};
}
extern "C" void sub_141779980() {
  Guard g;
  DAT_1420ab640 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  obj->Remove(&DAT_1420ab640);
}
