// name: Setting_sHairColor7_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acf30 is the setting "sHairColor7")
// Sets SettingT<GameSettingCollection> vtable into global, invokes virtual +0x10 on singleton, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420acf30;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141780320() {
  try {
    DAT_1420acf30 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420acf30);
    ((Setting*)&DAT_1420acf30)->Destroy();
  } catch (...) {
    throw;
  }
}
