// name: Setting_iActorTorsoMaxRotation_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a03c8 is the setting "iActorTorsoMaxRotation")
// Sets DAT_1420a03c8 to the GameSettingCollection setting vtable, calls vfunc+0x10 on the global getter result, then destroys the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a03c8;

extern "C" void sub_141756c50() {
  try {
    DAT_1420a03c8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a03c8);
    ((Setting*)&DAT_1420a03c8)->Destroy();
  } catch (...) {
    throw;
  }
}
