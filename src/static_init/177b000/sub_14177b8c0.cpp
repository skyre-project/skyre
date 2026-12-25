// name: Setting_iHairColor11_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad110 is the setting "iHairColor11")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad110;

// Installs GameSettingCollection setting vtable into global, dispatches vfunc+0x10 on singleton, then calls sub_140fc2320.
extern "C" void sub_14177b8c0() {
  try {
    DAT_1420ad110 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ad110);
    ((Setting*)&DAT_1420ad110)->Destroy();
  } catch (...) {
    throw;
  }
}
