// name: Setting_sDeleteLibraryModConfirm_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae838 is the setting "sDeleteLibraryModConfirm")
// sub_14177e1b0: init global SettingT<GameSettingCollection> vptr, dispatch via object slot +0x10, then call sub_140fc2320 on it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420ae838;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14177e1b0() {
  try {
    DAT_1420ae838 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ae838);
    ((Setting*)&DAT_1420ae838)->Destroy();
  } catch (...) {
    throw;
  }
}
