// name: Setting_iClassWitchhunter_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9a38 is the setting "iClassWitchhunter")
// sub_1417759c0: init SettingT<GameSettingCollection> global, call getter vfunc+0x10 with it, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a9a38[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417759c0() {
  try {
    *(void**)DAT_1420a9a38 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)DAT_1420a9a38);
    ((Setting*)DAT_1420a9a38)->Destroy();
  } catch (...) {
    throw;
  }
}
