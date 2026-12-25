// name: Setting_iClassSpellsword_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9a50 is the setting "iClassSpellsword")
// Initializes the GameSettingCollection setting global, calls a virtual method on the getter result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a9a50[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_1417758d0(void) {
  try {
    *(void**)DAT_1420a9a50 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420a9a50);
    ((Setting*)DAT_1420a9a50)->Destroy();
  } catch (...) {
    throw;
  }
}
