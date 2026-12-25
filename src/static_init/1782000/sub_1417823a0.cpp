// name: Setting_sName_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad590 is the setting "sName")
// Stores SettingT<GameSettingCollection> vtable into global, calls vfunc +0x10 on singleton, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad590;

extern "C" void sub_1417823a0() {
  try {
    DAT_1420ad590 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ad590);
    ((Setting*)&DAT_1420ad590)->Destroy();
  } catch (...) {
    throw;
  }
}
