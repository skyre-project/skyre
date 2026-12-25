// name: Setting_sHolidayMidYearCelebration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a468 is the setting "sHolidayMidYearCelebration")
// sub_1417443d0: set SettingT<GameSettingCollection> vptr on global, register via singleton vfunc+0x10, then tear down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207a468;

namespace {
struct Guard {
  void* p;
  ~Guard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_1417443d0() {
  DAT_14207a468 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  obj->Remove((void*)&DAT_14207a468);
  Guard g = { (void*)&DAT_14207a468 };
}
