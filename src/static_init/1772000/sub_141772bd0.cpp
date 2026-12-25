// name: Setting_fPersuasionMaxSelect_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9090 is the setting "fPersuasionMaxSelect")
// sub_141772bd0: stores SettingT<GameSettingCollection> vftable into global, calls virtual slot 0x10 on sub_1401499e0() result, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9090;

extern "C" void sub_141772bd0() {
  try {
    DAT_1420a9090 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a9090);
    ((Setting*)&DAT_1420a9090)->Destroy();
  } catch (...) {
    throw;
  }
}
