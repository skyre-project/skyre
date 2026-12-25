// name: Setting_sImpactParticleConcreteDefault_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6738 is the setting "sImpactParticleConcreteDefault")
// Stores SettingT<GameSettingCollection> vtable into global, calls virtual +0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a6738;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14176db30() {
  try {
    DAT_1420a6738 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a6738);
    ((Setting*)&DAT_1420a6738)->Destroy();
  } catch (...) {
    throw;
  }
}
