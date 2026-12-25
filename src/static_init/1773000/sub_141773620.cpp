// name: Setting_fRepairSkillBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9168 is the setting "fRepairSkillBase")
// sub_141773620: static-init thunk; sets global Setting vtable, virtual-registers it on the GameSettingCollection, then cleans up.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a9168;
extern "C" char DAT_1417e0360[];

namespace {
struct Guard {
  ~Guard() { ((Setting*)&DAT_1420a9168)->Destroy(); }
};
}

extern "C" void sub_141773620() {
  DAT_1420a9168 = (void*)SettingT_GameSettingCollection_vftable;
  Guard g;
  GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  o->Remove(&DAT_1420a9168);
}
