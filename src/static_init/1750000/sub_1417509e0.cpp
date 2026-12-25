// name: Setting_fAISocialTimerToWaitForEvent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f930 is the setting "fAISocialTimerToWaitForEvent")
// Sets the GameSettingCollection vtable on a global setting, calls its vfunc+0x10, then tears it down via the guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_14209f930[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
namespace {
struct Restore {
  ~Restore() { ((Setting*)DAT_14209f930)->Destroy(); }
};
}
extern "C" void sub_1417509e0() {
  Restore g;
  *(void**)DAT_14209f930 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)DAT_14209f930);
}
