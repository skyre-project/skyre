// name: Setting_fSkillUsageSneakHidden_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaa10 is the setting "fSkillUsageSneakHidden")
// Static init thunk: set GameSettingCollection setting vtable into DAT_1420aaa10, call virtual +0x10 on singleton, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420aaa10[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_141773d00() {
  try {
    *(void**)DAT_1420aaa10 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420aaa10);
    ((Setting*)DAT_1420aaa10)->Destroy();
  } catch (...) {
    throw;
  }
}
