// name: Setting_iClassBattlemage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9a20 is the setting "iClassBattlemage")
// Sets DAT_1420a9a20 to a SettingT vtable, calls factory + vslot 0x10 on the result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9a20;

extern "C" void sub_1417754c0(void) {
  try {
    DAT_1420a9a20 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a9a20);
    ((Setting*)&DAT_1420a9a20)->Destroy();
  } catch (...) {
    throw;
  }
}
