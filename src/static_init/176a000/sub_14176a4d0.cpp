// name: Setting_fVATSDOFSwitchSeconds_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a53d0 is the setting "fVATSDOFSwitchSeconds")
// sub_14176a4d0: store SettingT<GameSettingCollection> vftable into global, virtual-dispatch on sub_1401499e0() result, then destroy global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a53d0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
  Setting* p;
  ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14176a4d0() {
  SettingGuard g{ (Setting*)&DAT_1420a53d0 };
  DAT_1420a53d0 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove(&DAT_1420a53d0);
}
