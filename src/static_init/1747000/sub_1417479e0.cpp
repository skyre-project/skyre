// name: Setting_iSoulLevelValuePetty_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b4f8 is the setting "iSoulLevelValuePetty")
// Sets the global GameSettingCollection setting's vtable, calls the getter's virtual slot +0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14207b4f8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417479e0() {
  try {
    DAT_14207b4f8 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14207b4f8);
    ((Setting*)&DAT_14207b4f8)->Destroy();
  } catch (...) {
    throw;
  }
}
