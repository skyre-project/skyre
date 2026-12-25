// name: Setting_sMiscQuestName_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aea18 is the setting "sMiscQuestName")
// Sets static SettingT<GameSettingCollection> vptr, registers it via singleton vfunc+0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aea18;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141782030() {
  try {
    DAT_1420aea18 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aea18);
    ((Setting*)&DAT_1420aea18)->Destroy();
  } catch (...) {
    throw;
  }
}
