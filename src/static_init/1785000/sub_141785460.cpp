// name: Setting_sRSMJawForward_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adff8 is the setting "sRSMJawForward")
// Stores the SettingT<GameSettingCollection> vtable into DAT_1420adff8, calls the collection's vfunc+0x10 with it, then runs sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420adff8;

extern "C" void sub_141785460() {
  try {
    Setting_sRSMJawForward = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_sRSMJawForward);
    ((Setting*)&Setting_sRSMJawForward)->Destroy();
  } catch (...) {
    throw;
  }
}
