// name: Setting_sActionPointsStand_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0c08 is the setting "sActionPointsStand")
// Sets DAT_1420b0c08 to a SettingT<GameSettingCollection> vtable, calls a virtual on sub_1401499e0()'s result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" void* DAT_1420b0c08;
extern "C" char vtbl_1417e0360[];

extern "C" void sub_14178ac70(void) {
  try {
    DAT_1420b0c08 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420b0c08);
    ((Setting*)&DAT_1420b0c08)->Destroy();
  } catch (...) {
    throw;
  }
}
