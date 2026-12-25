// name: Setting_fIntimidateConfidenceMultAverage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f708 is the setting "fIntimidateConfidenceMultAverage")
// sub_141753730: set GameSettingCollection setting vtable into global, dispatch via getter vfunc+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f708;

extern "C" void sub_141753730() {
  try {
    DAT_14209f708 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_14209f708);
    ((Setting*)&DAT_14209f708)->Destroy();
  } catch (...) {
    throw;
  }
}
