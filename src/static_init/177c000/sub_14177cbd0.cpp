// name: Setting_sCanNotReadBook_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aca20 is the setting "sCanNotReadBook")
// sub_14177cbd0: stores SettingT<GameSettingCollection> vtable into a global, calls virtual slot 0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aca20;

extern "C" void sub_14177cbd0(void) {
  try {
    DAT_1420aca20 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420aca20);
    ((Setting*)&DAT_1420aca20)->Destroy();
  } catch (...) {
    throw;
  }
}
