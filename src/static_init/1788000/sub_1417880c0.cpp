// name: Setting_sTESVDLC2FlyingDragonNoCastMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af510 is the setting "sTESVDLC2FlyingDragonNoCastMessage")
// Sets the global setting's vtable, invokes virtual slot 0x10 on the GameSettingCollection singleton, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420af510;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417880c0() {
  try {
    DAT_1420af510 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420af510);
    ((Setting*)&DAT_1420af510)->Destroy();
  } catch (...) {
    throw;
  }
}
