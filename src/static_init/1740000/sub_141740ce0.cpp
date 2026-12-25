// name: Setting_fConfidenceBrave_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142078188 is the setting "fConfidenceBrave")
// sub_141740ce0: set GameSettingCollection setting vftable global, call vfunc+0x10 on singleton, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142078188;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141740ce0() {
  try {
    DAT_142078188 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_142078188);
    ((Setting*)&DAT_142078188)->Destroy();
  } catch (...) {
    throw;
  }
}
