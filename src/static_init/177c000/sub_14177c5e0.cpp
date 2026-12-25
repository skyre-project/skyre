// name: Setting_sAttributeDrained_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af8a0 is the setting "sAttributeDrained")
// sub_14177c5e0: stores SettingT<GameSettingCollection> vftable into DAT_1420af8a0, dispatches vfunc+0x10 on sub_1401499e0() result, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420af8a0;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_14177c5e0(void) {
  try {
    DAT_1420af8a0 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420af8a0);
    ((Setting*)&DAT_1420af8a0)->Destroy();
  } catch (...) {
    throw;
  }
}
