// name: Setting_sContainerPlaceChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aec40 is the setting "sContainerPlaceChance")
// Sets the SettingT<GameSettingCollection> vtable into DAT_1420aec40, dispatches vfunc+0x10 on the collection, then calls sub_140fc2320 on the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aec40;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177dad0() {
  try {
    DAT_1420aec40 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aec40);
    ((Setting*)&DAT_1420aec40)->Destroy();
  } catch (...) {
    throw;
  }
}
