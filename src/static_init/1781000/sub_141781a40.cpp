// name: Setting_sMasterVolume_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acb58 is the setting "sMasterVolume")
// Stores a vtable pointer in a global, invokes the singleton's virtual slot +0x10 with it, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420acb58;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141781a40(void) {
  try {
    DAT_1420acb58 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420acb58);
    ((Setting*)&DAT_1420acb58)->Destroy();
  } catch (...) {
    throw;
  }
}
