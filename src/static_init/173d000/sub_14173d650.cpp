// name: Setting_sMagicSchoolDestruction_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076880 is the setting "sMagicSchoolDestruction")
// sub_14173d650: init GameSettingCollection setting global, dispatch vfunc+0x10 on singleton, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142076880;

extern "C" void sub_14173d650(void) {
  try {
    DAT_142076880 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_142076880);
    ((Setting*)&DAT_142076880)->Destroy();
  } catch (...) {
    throw;
  }
}
