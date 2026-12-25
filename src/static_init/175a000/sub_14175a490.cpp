// name: Setting_fCombatCircleMinMovementDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1e68 is the setting "fCombatCircleMinMovementDistance")
// Sets DAT_1420a1e68 to the SettingT<GameSettingCollection> vtable, dispatches through the singleton's vslot 0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1e68;

extern "C" void sub_14175a490(void) {
  try {
    DAT_1420a1e68 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a1e68);
    ((Setting*)&DAT_1420a1e68)->Destroy();
  } catch (...) {
    throw;
  }
}
