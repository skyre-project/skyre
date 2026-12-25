// name: Setting_fCombatMagicArmorDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2ee8 is the setting "fCombatMagicArmorDistanceMin")
// sub_14175d960: init GameSettingCollection vtable global, dispatch via returned object's vslot 0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2ee8;

extern "C" void sub_14175d960(void) {
  try {
    DAT_1420a2ee8 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a2ee8);
    ((Setting*)&DAT_1420a2ee8)->Destroy();
  } catch (...) {
    throw;
  }
}
