// name: Setting_sStudded_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afbd0 is the setting "sStudded")
// sub_141787f80: set global vtable ptr, virtual call on sub_1401499e0() result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420afbd0;

extern "C" void sub_141787f80(void) {
  try {
    DAT_1420afbd0 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420afbd0);
    ((Setting*)&DAT_1420afbd0)->Destroy();
  } catch (...) {
    throw;
  }
}
