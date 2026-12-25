// name: Setting_fProjectileDeflectionTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4938 is the setting "fProjectileDeflectionTime")
// sub_141769030: init global SettingT<GameSettingCollection> vtable, call virtual +0x10 on singleton, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a4938[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
  Setting* p;
  ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141769030() {
  SettingGuard g = { (Setting*)DAT_1420a4938 };
  *(void**)DAT_1420a4938 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)DAT_1420a4938);
}
