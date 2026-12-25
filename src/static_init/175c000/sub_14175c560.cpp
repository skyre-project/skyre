// name: Setting_fCombatFleeCoverMinDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3578 is the setting "fCombatFleeCoverMinDistance")
// Sets the GameSettingCollection setting-vftable global, calls the singleton's vslot 0x10 with it, then runs the teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a3578;
extern "C" char DAT_1417e0360[];

namespace {
struct Guard {
  ~Guard() { ((Setting*)&DAT_1420a3578)->Destroy(); }
};
}

extern "C" void sub_14175c560() {
  Guard g;
  DAT_1420a3578 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v->Remove((void*)&DAT_1420a3578);
}
