// name: Setting_sActiveMineDescription_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad608 is the setting "sActiveMineDescription")
// sub_14177bcd0: stores vtable ptr into DAT_1420ad608, calls vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320(&DAT_1420ad608).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420ad608;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14177bcd0(void) {
  try {
    DAT_1420ad608 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ad608);
    ((Setting*)&DAT_1420ad608)->Destroy();
  } catch (...) {
    throw;
  }
}
