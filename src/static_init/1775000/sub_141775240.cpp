// name: Setting_iActorLuckSkillBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a87c0 is the setting "iActorLuckSkillBase")
// sub_141775240: init DAT_1420a87c0 with SettingT<GameSettingCollection> vftable, dispatch via getter's vslot +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a87c0;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141775240() {
  try {
    DAT_1420a87c0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a87c0);
    ((Setting*)&DAT_1420a87c0)->Destroy();
  } catch (...) {
    throw;
  }
}
