// name: Setting_iAVDAutoCalcSkillMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ca68 is the setting "iAVDAutoCalcSkillMax")
// sub_14174bc00: stores a vtable into DAT_14209ca68, calls getter, vfunc+0x10 dispatch, then sub_140fc2320 on the slot.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209ca68;

extern "C" void sub_14174bc00() {
  try {
    DAT_14209ca68 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209ca68);
    ((Setting*)&DAT_14209ca68)->Destroy();
  } catch (...) {
    throw;
  }
}
