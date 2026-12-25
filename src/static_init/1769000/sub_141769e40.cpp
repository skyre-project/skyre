// name: Setting_fStaminaBashBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7bc0 is the setting "fStaminaBashBase")
// sub_141769e40: init global GameSettingCollection vtable slot, call getter + virtual slot 0x10, then sub_140fc2320 teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* DAT_1420a7bc0;
extern "C" char DAT_1417e0360[];
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141769e40(void) {
  try {
    DAT_1420a7bc0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a7bc0);
    ((Setting*)&DAT_1420a7bc0)->Destroy();
  } catch (...) {
    throw;
  }
}
