// name: Setting_iLipMorphCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209c930 is the setting "iLipMorphCount")
// sub_14174bde0: init SettingT<GameSettingCollection> global (vtable store, register via vfunc+0x10, then release).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" void* DAT_14209c930;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14174bde0(void) {
  try {
    DAT_14209c930 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_14209c930);
    ((Setting*)&DAT_14209c930)->Destroy();
  } catch (...) {
    throw;
  }
}
