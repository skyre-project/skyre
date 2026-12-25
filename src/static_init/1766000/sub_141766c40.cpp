// name: Setting_fFleeDoneDistanceInterior_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5e50 is the setting "fFleeDoneDistanceInterior")
// sub_141766c40: store SettingT vtable into DAT_1420a5e50, register via manager vfunc +0x10, then finalize via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a5e50;
extern "C" char desc_1417e0360[];

extern "C" void sub_141766c40(void) {
  try {
    DAT_1420a5e50 = desc_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a5e50);
    ((Setting*)&DAT_1420a5e50)->Destroy();
  } catch (...) {
    throw;
  }
}
