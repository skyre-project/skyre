// name: Setting_iArrestOnSightNonViolent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a07b8 is the setting "iArrestOnSightNonViolent")
// sub_141756d90: store vtable into DAT_1420a07b8, virtual call at +0x10 on sub_1401499e0() result, then sub_140fc2320(&DAT_1420a07b8)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_1420a07b8;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141756d90() {
  try {
    DAT_1420a07b8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a07b8);
    ((Setting*)&DAT_1420a07b8)->Destroy();
  } catch (...) {
    throw;
  }
}
