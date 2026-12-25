// name: Setting_fTriggerAvoidPlayerDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209eeb0 is the setting "fTriggerAvoidPlayerDistance")
// sub_1417567f0: store vtable into DAT_14209eeb0, virtual call at +0x10 on sub_1401499e0 result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209eeb0;

extern "C" void sub_1417567f0(void) {
  try {
    DAT_14209eeb0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_14209eeb0);
    ((Setting*)&DAT_14209eeb0)->Destroy();
  } catch (...) {
    throw;
  }
}
