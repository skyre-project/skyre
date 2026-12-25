// name: Setting_fAlchemySkillFactor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aaad0 is the setting "fAlchemySkillFactor")
// Static-init thunk: set global Setting vftable, call vslot+0x10 on singleton with &global, then dtor global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aaad0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176e080() {
  try {
    DAT_1420aaad0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove(&DAT_1420aaad0);
    ((Setting*)&DAT_1420aaad0)->Destroy();
  } catch (...) {
    throw;
  }
}
