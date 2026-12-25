// name: Setting_sIgnoreText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b6200 is the setting "sIgnoreText")
// sub_1417960f0: init static SettingT<GameSettingCollection> global, register via singleton vfunc+0x10, dtor it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420b6200[];
namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)DAT_1420b6200)->Destroy(); }
};
}
extern "C" void sub_1417960f0() {
  *(void**)DAT_1420b6200 = (void*)SettingT_GameSettingCollection_vftable;
  SettingGuard g;
  GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v->Remove((void*)DAT_1420b6200);
}
