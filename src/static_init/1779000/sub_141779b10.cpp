// name: Setting_fShoutTime1_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab910 is the setting "fShoutTime1")
// SettingT<GameSettingCollection> static-init thunk: set vtable, register with GameSettingCollection, finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ab910;

extern "C" void sub_141779b10() {
  try {
    DAT_1420ab910 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420ab910);
    ((Setting*)&DAT_1420ab910)->Destroy();
  } catch (...) {
    throw;
  }
}
