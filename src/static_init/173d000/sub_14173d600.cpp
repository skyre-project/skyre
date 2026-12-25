// name: Setting_sMagicSchoolConjuration_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076868 is the setting "sMagicSchoolConjuration")
// Stores SettingT<GameSettingCollection> vtable into global, calls virtual slot 0x10 on sub_1401499e0() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142076868;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

extern "C" void sub_14173d600(void) {
  try {
    DAT_142076868 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_142076868);
    ((Setting*)&DAT_142076868)->Destroy();
  } catch (...) {
    throw;
  }
}
