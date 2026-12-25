// name: Setting_sDevice_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae4d8 is the setting "sDevice")
// sub_14177e340: store vtable into DAT_1420ae4d8, call vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320(&DAT_1420ae4d8).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae4d8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177e340(void) {
  try {
    DAT_1420ae4d8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420ae4d8);
    ((Setting*)&DAT_1420ae4d8)->Destroy();
  } catch (...) {
    throw;
  }
}
