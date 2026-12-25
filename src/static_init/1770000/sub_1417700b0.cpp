// name: Setting_fGameplayImpulseScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9e40 is the setting "fGameplayImpulseScale")
// sub_1417700b0: stores SettingT<GameSettingCollection> vftable into DAT_1420a9e40, then calls vslot+0x10 on sub_1401499e0() result and sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a9e40[];
extern "C" char vtbl_1417e0360[];

extern "C" void sub_1417700b0() {
  try {
    *(void**)DAT_1420a9e40 = (void*)vtbl_1417e0360;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)DAT_1420a9e40);
    ((Setting*)DAT_1420a9e40)->Destroy();
  } catch (...) {
    throw;
  }
}
