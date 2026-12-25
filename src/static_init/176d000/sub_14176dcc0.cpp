// name: Setting_fActorAnimZAdjust_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9c00 is the setting "fActorAnimZAdjust")
// Registers SettingT<GameSettingCollection> static: set vtable, notify collection vfunc+0x10, call sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9c00;

extern "C" void sub_14176dcc0(void) {
  try {
    DAT_1420a9c00 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a9c00);
    ((Setting*)&DAT_1420a9c00)->Destroy();
  } catch (...) {
    throw;
  }
}
