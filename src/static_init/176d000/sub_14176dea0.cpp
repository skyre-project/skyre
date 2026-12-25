// name: Setting_fActorSwimBreathBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8be0 is the setting "fActorSwimBreathBase")
// sub_14176dea0: set global vtable ptr, call sub_1401499e0 + vslot 0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8be0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

extern "C" void sub_14176dea0(void) {
  try {
    DAT_1420a8be0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a8be0);
    ((Setting*)&DAT_1420a8be0)->Destroy();
  } catch (...) {
    throw;
  }
}
