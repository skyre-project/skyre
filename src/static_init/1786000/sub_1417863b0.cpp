// name: Setting_sReportModCat_Racial_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0290 is the setting "sReportModCat_Racial")
// sub_1417863b0: init global SettingT vtable slot, vcall on sub_1401499e0() result, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* DAT_1420b0290;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

extern "C" void sub_1417863b0(void) {
  try {
    DAT_1420b0290 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b0290);
    ((Setting*)&DAT_1420b0290)->Destroy();
  } catch (...) {
    throw;
  }
}
