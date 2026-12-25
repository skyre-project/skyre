// name: Setting_sHairColor14_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acfd8 is the setting "sHairColor14")
// sub_1417800a0: init global GameSetting object vptr, register via manager vfunc+0x10, then sub_140fc2320 on it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420acfd8[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_1417800a0() {
  try {
    *(void**)DAT_1420acfd8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420acfd8);
    ((Setting*)DAT_1420acfd8)->Destroy();
  } catch (...) {
    throw;
  }
}
