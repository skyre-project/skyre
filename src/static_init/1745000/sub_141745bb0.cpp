// name: Setting_fArrowWobblePeriod_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a918 is the setting "fArrowWobblePeriod")
// sub_141745bb0: init global SettingT vtable slot, call manager vfunc+0x10 with it, teardown via RAII guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207a918;

namespace {
struct Guard {
  ~Guard() { ((Setting*)&DAT_14207a918)->Destroy(); }
};
}

extern "C" void sub_141745bb0() {
  Guard g;
  DAT_14207a918 = SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v->Remove(&DAT_14207a918);
}
