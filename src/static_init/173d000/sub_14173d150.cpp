// name: Setting_sMagicCastRangedUnderwater_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076d18 is the setting "sMagicCastRangedUnderwater")
// sub_14173d150: set global vtable ptr, call virtual slot 0x10 on sub_1401499e0() result with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142076d18;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14173d150(void) {
  try {
    DAT_142076d18 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_142076d18);
    ((Setting*)&DAT_142076d18)->Destroy();
  } catch (...) {
    throw;
  }
}
