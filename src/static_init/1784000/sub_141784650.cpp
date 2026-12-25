// name: Setting_sQuickLoading_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac498 is the setting "sQuickLoading")
// Stores SettingT vtable into global, dispatches vfunc+0x10 on sub_1401499e0() result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac498;

extern "C" void sub_141784650() {
  try {
    DAT_1420ac498 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420ac498);
    ((Setting*)&DAT_1420ac498)->Destroy();
  } catch (...) {
    throw;
  }
}
