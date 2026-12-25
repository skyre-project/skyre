// name: Setting_iRelationshipLoverValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f2b8 is the setting "iRelationshipLoverValue")
// sub_141757b50: stores the SettingT<GameSettingCollection> vtable into a global, registers it via the GameSettingCollection vfunc at +0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14209f2b8;

extern "C" void sub_141757b50() {
  try {
    DAT_14209f2b8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209f2b8);
    ((Setting*)&DAT_14209f2b8)->Destroy();
  } catch (...) {
    throw;
  }
}
