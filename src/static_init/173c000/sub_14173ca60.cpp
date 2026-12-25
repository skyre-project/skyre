// name: Setting_fInvisibilityMinRefraction_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076c88 is the setting "fInvisibilityMinRefraction")
// sub_14173ca60: init SettingT<GameSettingCollection> global vtable, call vfunc +0x10 on a singleton, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142076c88;

extern "C" void sub_14173ca60() {
  try {
    DAT_142076c88 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_142076c88);
    ((Setting*)&DAT_142076c88)->Destroy();
  } catch (...) {
    throw;
  }
}
