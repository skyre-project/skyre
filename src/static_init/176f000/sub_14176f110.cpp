// name: Setting_fDemandMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8400 is the setting "fDemandMult")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a8400;
namespace {
struct SettingGuard { ~SettingGuard() { ((Setting*)&DAT_1420a8400)->Destroy(); } };
}
// sub_14176f110: init global setting from vtable, call collection vfunc 0x10, then destroy global
extern "C" void sub_14176f110() {
  SettingGuard g;
  DAT_1420a8400 = (void*)vtbl_1417e0360;
  GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v->Remove((void*)&DAT_1420a8400);
}
