// name: Setting_fPickSpring3_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fbe8 is the setting "fPickSpring3")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_14209fbe8;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
// sub_141754590: init GameSetting global vtable, dispatch via singleton slot +0x10, then release.
extern "C" void sub_141754590() {
  try {
    DAT_14209fbe8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209fbe8);
    ((Setting*)&DAT_14209fbe8)->Destroy();
  } catch (...) {
    throw;
  }
}
