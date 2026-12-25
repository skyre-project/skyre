// name: Setting_fPersBoastIntel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8250 is the setting "fPersBoastIntel")
// Install SettingT<GameSettingCollection> vtable into global, register via virtual call, finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8250;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417721d0(void) {
  try {
    DAT_1420a8250 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a8250);
    ((Setting*)&DAT_1420a8250)->Destroy();
  } catch (...) {
    throw;
  }
}
