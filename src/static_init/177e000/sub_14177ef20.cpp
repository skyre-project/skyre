// name: Setting_sEnchantMustChooseItems_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0050 is the setting "sEnchantMustChooseItems")
// sub_14177ef20: init global setting object vptr, call vfunc+0x10 on sub_1401499e0() result, then destroy global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420b0050[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGlobalGuard {
  ~SettingGlobalGuard() { ((Setting*)DAT_1420b0050)->Destroy(); }
};
}

extern "C" void sub_14177ef20() {
  SettingGlobalGuard g;
  *(void**)DAT_1420b0050 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)DAT_1420b0050);
}
