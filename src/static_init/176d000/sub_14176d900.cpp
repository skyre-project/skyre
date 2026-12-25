// name: Setting_sBloodParticleMeleeDefault_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6708 is the setting "sBloodParticleMeleeDefault")
// sub_14176d900: store vtable into DAT_1420a6708, call getter, vfunc +0x10 with &DAT, then sub_140fc2320 on it (EH frame via try/rethrow).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6708;

extern "C" void sub_14176d900() {
  try {
    DAT_1420a6708 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a6708);
    ((Setting*)&DAT_1420a6708)->Destroy();
  } catch (...) {
    throw;
  }
}
