// name: Setting_sPronounRefFemale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cba0 is the setting "sPronounRefFemale")
// Stores SettingT<GameSettingCollection> vtable into global, virtual-dispatches via singleton, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209cba0;

extern "C" void sub_14174c280() {
  try {
    DAT_14209cba0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_14209cba0);
    ((Setting*)&DAT_14209cba0)->Destroy();
  } catch (...) {
    throw;
  }
}
