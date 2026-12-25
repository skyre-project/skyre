// name: Setting_sResolution_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac798 is the setting "sResolution")
// sub_141786680: init SettingT<GameSettingCollection> global vtable, call virtual on collection singleton, release setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420ac798[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)DAT_1420ac798)->Destroy(); }
};
}
extern "C" void sub_141786680() {
  SettingGuard g;
  *(void**)DAT_1420ac798 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)DAT_1420ac798);
}
