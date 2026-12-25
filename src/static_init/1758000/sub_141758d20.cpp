// name: Setting_fCombatAnticipatedLocationCheckDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1688 is the setting "fCombatAnticipatedLocationCheckDistance")
// sub_141758d20: stores SettingT<GameSettingCollection> vtable into global, virtual-calls +0x10 on sub_1401499e0() result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a1688;
extern "C" char DAT_1417e0360[];

extern "C" void sub_141758d20(void) {
  try {
    DAT_1420a1688 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a1688);
    ((Setting*)&DAT_1420a1688)->Destroy();
  } catch (...) {
    throw;
  }
}
