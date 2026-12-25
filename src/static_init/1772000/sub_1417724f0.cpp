// name: Setting_fPersBullyResp_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8160 is the setting "fPersBullyResp")
// sub_1417724f0: init SettingT<GameSettingCollection> global vtable, register via collection vfunc +0x10, then finalize
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8160;

extern "C" void sub_1417724f0() {
  try {
    DAT_1420a8160 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a8160);
    ((Setting*)&DAT_1420a8160)->Destroy();
  } catch (...) {
    throw;
  }
}
