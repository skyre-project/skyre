// name: Setting_fVATSMeleeMaxDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7848 is the setting "fVATSMeleeMaxDistance")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7848;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176ab10() {
  try {
    DAT_1420a7848 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a7848);
    ((Setting*)&DAT_1420a7848)->Destroy();
  } catch (...) {
    throw;
  }
}
