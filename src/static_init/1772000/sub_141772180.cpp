// name: Setting_fPersBoastEner_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8208 is the setting "fPersBoastEner")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void sub_141772180(void);
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a8208;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141772180(void) {
  try {
    DAT_1420a8208 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a8208);
    ((Setting*)&DAT_1420a8208)->Destroy();
  } catch (...) {
    throw;
  }
}
