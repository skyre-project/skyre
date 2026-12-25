// name: Setting_fVATSMeleeArmConditionBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7a88 is the setting "fVATSMeleeArmConditionBase")
// Stores SettingT<GameSettingCollection> vtable into global, calls vfunc +0x10 on singleton, then runs its dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7a88;

extern "C" void sub_14176aa20() {
  try {
    DAT_1420a7a88 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a7a88);
    ((Setting*)&DAT_1420a7a88)->Destroy();
  } catch (...) {
    throw;
  }
}
