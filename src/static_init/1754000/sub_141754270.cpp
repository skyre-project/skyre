// name: Setting_fPickPocketAmountMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1208 is the setting "fPickPocketAmountMult")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1208;
namespace {
struct SettingGuard { ~SettingGuard() { ((Setting*)&DAT_1420a1208)->Destroy(); } };
}
// sub_141754270: init global setting vtable, call singleton vfunc+0x10 with it, then finalize setting.
extern "C" void sub_141754270() {
  SettingGuard g;
  DAT_1420a1208 = SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v->Remove(&DAT_1420a1208);
}
