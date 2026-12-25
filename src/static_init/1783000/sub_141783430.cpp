// name: Setting_sNormal_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae508 is the setting "sNormal")
// sub_141783430: store SettingT vtable into global DAT_1420ae508, vcall +0x10 on sub_1401499e0() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae508;

extern "C" void sub_141783430(void) {
  try {
    DAT_1420ae508 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ae508);
    ((Setting*)&DAT_1420ae508)->Destroy();
  } catch (...) {
    throw;
  }
}
