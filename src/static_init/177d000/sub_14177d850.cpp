// name: Setting_sConfirmNewMods_Orbis_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae8b0 is the setting "sConfirmNewMods_Orbis")
// sub_14177d850: store vtable into global, call vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* DAT_1420ae8b0;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

extern "C" void sub_14177d850() {
  try {
    DAT_1420ae8b0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ae8b0);
    ((Setting*)&DAT_1420ae8b0)->Destroy();
  } catch (...) {
    throw;
  }
}
