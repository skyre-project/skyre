// name: Setting_sHolidaySouthWindsPrayer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a408 is the setting "sHolidaySouthWindsPrayer")
// Sets DAT_14207a408 to the GameSettingCollection setting vtable, calls sub_1401499e0 and dispatches its slot 0x10 on the global, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207a408;

extern "C" void sub_141744560(void) {
  try {
    DAT_14207a408 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_14207a408);
    ((Setting*)&DAT_14207a408)->Destroy();
  } catch (...) {
    throw;
  }
}
