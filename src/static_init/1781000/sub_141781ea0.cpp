// name: Setting_sMiscConstantEffect_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af708 is the setting "sMiscConstantEffect")
// sub_141781ea0: store SettingT<GameSettingCollection> vtable into global, call vfunc+0x10 on singleton, then release it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af708;

extern "C" void sub_141781ea0() {
  try {
    DAT_1420af708 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_1420af708);
    ((Setting*)&DAT_1420af708)->Destroy();
  } catch (...) {
    throw;
  }
}
