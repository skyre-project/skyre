// name: Setting_fVATSParalyzePalmChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a56e8 is the setting "fVATSParalyzePalmChance")
// sub_14176ad90: sets DAT_1420a56e8 to the SettingT<GameSettingCollection> vtable, calls the virtual at +0x10 on sub_1401499e0's result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a56e8;

extern "C" void sub_14176ad90(void) {
  try {
    DAT_1420a56e8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_1420a56e8);
    ((Setting*)&DAT_1420a56e8)->Destroy();
  } catch (...) {
    throw;
  }
}
