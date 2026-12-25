// name: Setting_sVDSGManual_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae5f8 is the setting "sVDSGManual")
// sub_141788840: store SettingT vftable into DAT_1420ae5f8, virtual-dispatch via singleton, then sub_140fc2320(&DAT_1420ae5f8).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae5f8;

extern "C" void sub_141788840() {
  try {
    DAT_1420ae5f8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420ae5f8);
    ((Setting*)&DAT_1420ae5f8)->Destroy();
  } catch (...) {
    throw;
  }
}
