// name: Setting_fPotionT1RetDurMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9210 is the setting "fPotionT1RetDurMult")
// Stores SettingT<GameSettingCollection> vtable in global, registers it via singleton vfunc +0x10, then runs its dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a9210;
extern "C" char DAT_1417e0360[];

extern "C" void sub_1417731c0() {
  try {
    DAT_1420a9210 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a9210);
    ((Setting*)&DAT_1420a9210)->Destroy();
  } catch (...) {
    throw;
  }
}
