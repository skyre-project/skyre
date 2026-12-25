// name: Setting_fValueofItemForNoOwnership_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8568 is the setting "fValueofItemForNoOwnership")
// Sets global settings vtable, calls getter + vfunc+0x10 on result, then finalizes the global setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8568;

extern "C" void sub_141774c00() {
  try {
    DAT_1420a8568 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a8568);
    ((Setting*)&DAT_1420a8568)->Destroy();
  } catch (...) {
    throw;
  }
}
