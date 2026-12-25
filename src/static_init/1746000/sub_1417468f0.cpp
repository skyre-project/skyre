// name: Setting_iArmorWeightGreaves_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207afe8 is the setting "iArmorWeightGreaves")
// sub_1417468f0: publish GameSettingCollection setting vtable in DAT_14207afe8, dispatch via vfunc+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207afe8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417468f0(void) {
  try {
    DAT_14207afe8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14207afe8);
    ((Setting*)&DAT_14207afe8)->Destroy();
  } catch (...) {
    throw;
  }
}
