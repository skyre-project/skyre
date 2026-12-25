// name: Setting_fArmorRatingBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7da0 is the setting "fArmorRatingBase")
// Stores SettingT<GameSettingCollection> vtable into DAT_1420a7da0, virtual-calls the singleton with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a7da0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141761d30(void) {
  try {
    DAT_1420a7da0 = (void*)vtbl_1417e0360;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420a7da0);
    ((Setting*)&DAT_1420a7da0)->Destroy();
  } catch (...) {
    throw;
  }
}
