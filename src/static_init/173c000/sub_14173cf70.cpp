// name: Setting_sMagicCastCastWhileShouting_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076d60 is the setting "sMagicCastCastWhileShouting")
// Stores a vtable into DAT_142076d60, calls a virtual method on sub_1401499e0()'s result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142076d60;

extern "C" void sub_14173cf70() {
  try {
    DAT_142076d60 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_142076d60);
    ((Setting*)&DAT_142076d60)->Destroy();
  } catch (...) {
    throw;
  }
}
