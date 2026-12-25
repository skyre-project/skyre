// name: Setting_fCheckPositionFallDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6a98 is the setting "fCheckPositionFallDistance")
// sub_141762ff0: set vptr of global settings object, call singleton vfunc+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a6a98[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_141762ff0(void) {
  try {
    *(void**)DAT_1420a6a98 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a6a98);
    ((Setting*)DAT_1420a6a98)->Destroy();
  } catch (...) {
    throw;
  }
}
