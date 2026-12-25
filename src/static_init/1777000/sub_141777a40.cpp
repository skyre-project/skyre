// name: Setting_fMagicCostScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab7d8 is the setting "fMagicCostScale")
// Sets GameSettingCollection setting global vftable, calls virtual +0x10 on singleton, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ab7d8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141777a40() {
  try {
    DAT_1420ab7d8 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420ab7d8);
    ((Setting*)&DAT_1420ab7d8)->Destroy();
  } catch (...) {
    throw;
  }
}
