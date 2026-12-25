// name: Setting_sFor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abd18 is the setting "sFor")
// Sets global setting slot to vtable, calls vfunc +0x10 on singleton with slot address, then calls sub_140fc2320 on slot.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420abd18;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177f650(void) {
  try {
    DAT_1420abd18 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove((void*)&DAT_1420abd18);
    ((Setting*)&DAT_1420abd18)->Destroy();
  } catch (...) {
    throw;
  }
}
