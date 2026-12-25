// name: Setting_sOverEncumbered_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac090 is the setting "sOverEncumbered")
// sub_141783a70: set global settings vtable, virtual-dispatch on getter result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac090;

extern "C" void sub_141783a70() {
  try {
    DAT_1420ac090 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420ac090);
    ((Setting*)&DAT_1420ac090)->Destroy();
  } catch (...) {
    throw;
  }
}
