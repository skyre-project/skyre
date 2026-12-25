// name: Setting_iRemoveExcessDeadComplexTotalActorCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9be8 is the setting "iRemoveExcessDeadComplexTotalActorCount")
// sub_141776910: init global SettingT vtable slot, call object vfunc +0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9be8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141776910() {
  try {
    DAT_1420a9be8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a9be8);
    ((Setting*)&DAT_1420a9be8)->Destroy();
  } catch (...) {
    throw;
  }
}
