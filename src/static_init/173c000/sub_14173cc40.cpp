// name: Setting_fMagicDefaultCEBarterFactor_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076cb8 is the setting "fMagicDefaultCEBarterFactor")
// sub_14173cc40: installs SettingT<GameSettingCollection> vtable into global, registers it with the settings collection via vfunc +0x10, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142076cb8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14173cc40() {
  try {
    DAT_142076cb8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_142076cb8);
    ((Setting*)&DAT_142076cb8)->Destroy();
  } catch (...) {
    throw;
  }
}
