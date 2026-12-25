// name: Setting_iHairColor00_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad008 is the setting "iHairColor00")
// sub_14177b550: static-init thunk; stores vftable into DAT_1420ad008, registers via vcall +0x10, calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ad008;

extern "C" void sub_14177b550(void) {
  try {
    DAT_1420ad008 = (void*)vtbl_1417e0360;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_1420ad008);
    ((Setting*)&DAT_1420ad008)->Destroy();
  } catch (...) {
    throw;
  }
}
