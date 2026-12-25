// name: Setting_fRelationshipBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f2a0 is the setting "fRelationshipBase")
// Stores SettingT<GameSettingCollection> vftable into DAT_14209f2a0, virtual-calls via singleton, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f2a0;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141754900() {
  try {
    DAT_14209f2a0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209f2a0);
    ((Setting*)&DAT_14209f2a0)->Destroy();
  } catch (...) {
    throw;
  }
}
