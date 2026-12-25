// name: Setting_fSunXExtreme_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e958 is the setting "fSunXExtreme")
// sub_14174f030: init global SettingT<GameSettingCollection> vptr, call vfunc+0x10 on sub_1401499e0() result, then dtor
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209e958;

extern "C" void sub_14174f030(void) {
  try {
    DAT_14209e958 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_14209e958);
    ((Setting*)&DAT_14209e958)->Destroy();
  } catch (...) {
    throw;
  }
}
