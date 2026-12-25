// name: Setting_iTrainingJourneymanCost_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa308 is the setting "iTrainingJourneymanCost")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa308;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141776b40() {
  try {
    DAT_1420aa308 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aa308);
    ((Setting*)&DAT_1420aa308)->Destroy();
  } catch (...) {
    throw;
  }
}
