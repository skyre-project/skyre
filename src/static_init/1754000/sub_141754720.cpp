// name: Setting_fPlayerDetectionSneakBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1160 is the setting "fPlayerDetectionSneakBase")
// Sets DAT_1420a1160 to the GameSettingCollection setting vftable, calls a getter and virtual slot +0x10 with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1160;
extern "C" void sub_141754720() {
  try {
    DAT_1420a1160 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a1160);
    ((Setting*)&DAT_1420a1160)->Destroy();
  } catch (...) {
    throw;
  }
}
