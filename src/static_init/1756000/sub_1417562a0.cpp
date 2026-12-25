// name: Setting_fSurvArmorScalar_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1568 is the setting "fSurvArmorScalar")
// sub_1417562a0: set global Setting vptr, call vfunc+0x10 on singleton with the global, then destroy the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a1568;
extern "C" char vtbl_1417e0360[];

namespace {
struct SettingGuard {
  void* obj;
  ~SettingGuard() { ((Setting*)obj)->Destroy(); }
};
}

extern "C" void sub_1417562a0() {
  DAT_1420a1568 = (void*)vtbl_1417e0360;
  SettingGuard g{ &DAT_1420a1568 };
  GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v->Remove(&DAT_1420a1568);
}
