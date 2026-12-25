// name: Setting_fSkillUsageRechargeMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaa28 is the setting "fSkillUsageRechargeMult")
// sub_141773cb0: init global SettingT<GameSettingCollection> vtable, dispatch via singleton vfunc +0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420aaa28[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_141773cb0() {
  try {
    *(void**)DAT_1420aaa28 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420aaa28);
    ((Setting*)DAT_1420aaa28)->Destroy();
  } catch (...) {
    throw;
  }
}
