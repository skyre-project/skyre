// name: Setting_fCombatFleeDistanceExterior_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a35c0 is the setting "fCombatFleeDistanceExterior")
// sub_14175c600: store vtable ptr into global, virtual-call via factory object, then call sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a35c0;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14175c600(void) {
  try {
    DAT_1420a35c0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_1420a35c0);
    ((Setting*)&DAT_1420a35c0)->Destroy();
  } catch (...) {
    throw;
  }
}
