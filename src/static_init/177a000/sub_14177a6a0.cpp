// name: Setting_fFloatQuestMarkerFloatHeight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad848 is the setting "fFloatQuestMarkerFloatHeight")
// sub_14177a6a0: store vftable into DAT_1420ad848, call vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad848;

extern "C" void sub_14177a6a0() {
  try {
    DAT_1420ad848 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420ad848);
    ((Setting*)&DAT_1420ad848)->Destroy();
  } catch (...) {
    throw;
  }
}
