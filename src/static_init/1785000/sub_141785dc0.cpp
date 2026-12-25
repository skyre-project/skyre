// name: Setting_sRemoteActivation_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aca68 is the setting "sRemoteActivation")
// sub_141785dc0: set global vtable ptr, call factory, vfunc+0x10 on result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aca68;

extern "C" void sub_141785dc0() {
  try {
    DAT_1420aca68 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aca68);
    ((Setting*)&DAT_1420aca68)->Destroy();
  } catch (...) {
    throw;
  }
}
